// Copyright (c) 2026, Richard Lesh. All Rights Reserved.
// License: GPL v3.0

#include "HangmanWindow.h"
#include <QPainter>
#include <QMouseEvent>
#include <QKeyEvent>
#include <QTimer>
#include <QRandomGenerator>

using namespace Hangman;

namespace {
constexpr int kW = 560, kH = 600;
constexpr int kCols = 9, kCell = 52;
}

HangmanWindow::HangmanWindow(int category, Difficulty difficulty, QWidget *parent)
  : QWidget(parent, Qt::Window), m_category(category), m_difficulty(difficulty) {
  setWindowTitle("Hangman");
  setFixedSize(kW, kH);
  setFocusPolicy(Qt::StrongFocus);
  newWord();

  // Blink the end-of-game banner, as the other games do.
  auto *timer = new QTimer(this);
  connect(timer, &QTimer::timeout, this, [this]() {
    m_flashVisible = !m_flashVisible;
    if (m_game && m_game->result() != Game::Playing) update();
  });
  timer->start(400);
}

void HangmanWindow::newWord() {
  m_game = std::make_unique<Game>(pickWord(m_category, m_difficulty, QRandomGenerator::global()->generate()));
  m_lastGuess = QChar();
  m_flashVisible = true;
  update();
}

void HangmanWindow::guess(QChar letter) {
  if (m_game->result() != Game::Playing) return;
  if (m_game->guess(letter) != Game::Invalid) m_lastGuess = letter.toUpper();
  update();
}

QRect HangmanWindow::letterRect(int index) const {
  const int left = (kW - kCols * kCell) / 2;
  return QRect(left + (index % kCols) * kCell, 400 + (index / kCols) * kCell, kCell - 6, kCell - 6);
}

void HangmanWindow::mousePressEvent(QMouseEvent *event) {
  if (m_game->result() != Game::Playing) { newWord(); return; }
  for (int i = 0; i < 26; ++i)
    if (letterRect(i).contains(event->pos())) { guess(QChar('A' + i)); return; }
}

void HangmanWindow::keyPressEvent(QKeyEvent *event) {
  if (m_game->result() != Game::Playing) {
    if (event->key() == Qt::Key_Return || event->key() == Qt::Key_Enter || event->key() == Qt::Key_Space)
      newWord();
    return;
  }
  const QString t = event->text();
  if (t.size() == 1 && t[0].isLetter()) guess(t[0]);
  else QWidget::keyPressEvent(event);
}

void HangmanWindow::drawGallows(QPainter &p) {
  const QColor wood("#00ff00"), figure(Qt::red);
  const int misses = m_game->misses();
  p.setPen(QPen(wood, 6, Qt::SolidLine, Qt::RoundCap));
  p.drawLine(60, 300, 240, 300);  // base
  p.drawLine(110, 300, 110, 60);  // post
  p.drawLine(110, 60, 250, 60);   // beam
  p.drawLine(110, 110, 160, 60);  // brace
  p.setPen(QPen(wood, 3));
  p.drawLine(250, 60, 250, 100);  // rope

  p.setPen(QPen(figure, 5, Qt::SolidLine, Qt::RoundCap));
  if (misses >= 1) p.drawEllipse(QPoint(250, 125), 25, 25);        // head
  if (misses >= 2) p.drawLine(250, 150, 250, 230);                  // body
  if (misses >= 3) p.drawLine(250, 165, 215, 205);                  // left arm
  if (misses >= 4) p.drawLine(250, 165, 285, 205);                  // right arm
  if (misses >= 5) p.drawLine(250, 230, 220, 285);                  // left leg
  if (misses >= 6) p.drawLine(250, 230, 280, 285);                  // right leg
  if (misses >= 6) {                                                // dead eyes
    p.setPen(QPen(figure, 2));
    for (int dx : {-9, 9}) {
      p.drawLine(250 + dx - 4, 119, 250 + dx + 4, 127);
      p.drawLine(250 + dx - 4, 127, 250 + dx + 4, 119);
    }
  }
}

void HangmanWindow::paintEvent(QPaintEvent *) {
  QPainter p(this);
  p.setRenderHint(QPainter::Antialiasing);
  p.fillRect(rect(), Qt::black);

  drawGallows(p);

  // Category / difficulty / misses on the right
  const QString diff = m_difficulty == Easy ? "EASY" : m_difficulty == Medium ? "MEDIUM" : "HARD";
  p.setFont(QFont("Courier", 14, QFont::Bold));
  p.setPen(QColor("#00ff00"));
  const QString cat = categoryNames().value(m_category).toUpper();
  p.drawText(QRect(310, 70, 230, 24), Qt::AlignLeft, "CATEGORY: " + cat);
  p.drawText(QRect(310, 100, 230, 24), Qt::AlignLeft, "LEVEL: " + diff);
  p.drawText(QRect(310, 130, 230, 24), Qt::AlignLeft,
             QString("MISSES: %1/%2").arg(m_game->misses()).arg(MaxMisses));

  // Word
  const bool over = m_game->result() != Game::Playing;
  const QString mask = m_game->mask(over);
  p.setFont(QFont("Courier", 28, QFont::Bold));
  QString spaced;
  for (int i = 0; i < mask.size(); ++i) { if (i) spaced += ' '; spaced += mask[i]; }
  QColor wordColor("#00ff00");
  if (m_game->result() == Game::Lost) wordColor = Qt::red;
  p.setPen(wordColor);
  p.drawText(QRect(0, 320, kW, 50), Qt::AlignCenter, spaced);

  // Letter grid
  p.setFont(QFont("Courier", 18, QFont::Bold));
  for (int i = 0; i < 26; ++i) {
    const QChar c('A' + i);
    const QRect r = letterRect(i);
    const bool used = m_game->guessed().contains(c);
    const bool hit = used && m_game->word().contains(c);
    p.setPen(QPen(used ? QColor("#444444") : QColor("#00ff00"), 2));
    p.drawRect(r);
    if (used) p.setPen(hit ? QColor("#00ff00") : QColor(Qt::red));
    p.drawText(r, Qt::AlignCenter, used && !hit ? QString("X") : QString(c));
  }

  // Banner
  if (over) {
    p.setFont(QFont("Courier", 40, QFont::Bold));
    if (m_flashVisible) {
      const bool won = m_game->result() == Game::Won;
      p.setPen(won ? QColor("#ffff00") : QColor(Qt::red));
      p.drawText(QRect(290, 170, 260, 90), Qt::AlignCenter, won ? "YOU WIN!" : "I WIN!");
    }
    p.setFont(QFont("Courier", 12));
    p.setPen(QColor("#00ff00"));
    p.drawText(QRect(0, kH - 36, kW, 24), Qt::AlignCenter, "Click or press Enter to play again");
  } else {
    p.setFont(QFont("Courier", 12));
    p.setPen(QColor("#00ff00"));
    p.drawText(QRect(0, kH - 36, kW, 24), Qt::AlignCenter, "Type a letter or click one");
  }
}
