// Copyright (c) 2026, Richard Lesh. All Rights Reserved.
// License: GPL v3.0

#ifndef HANGMANWINDOW_H
#define HANGMANWINDOW_H

#include <QWidget>
#include <QRect>
#include <memory>
#include "HangmanLogic.h"

class HangmanWindow : public QWidget {
  Q_OBJECT
public:
  HangmanWindow(int category, Hangman::Difficulty difficulty, QWidget *parent = nullptr);

protected:
  void paintEvent(QPaintEvent *event) override;
  void mousePressEvent(QMouseEvent *event) override;
  void keyPressEvent(QKeyEvent *event) override;

private:
  void newWord();
  void guess(QChar letter);
  QRect letterRect(int index) const;
  void drawGallows(QPainter &p);

  int m_category;
  Hangman::Difficulty m_difficulty;
  std::unique_ptr<Hangman::Game> m_game;
  QChar m_lastGuess;
  bool m_flashVisible = true;
};

#endif // HANGMANWINDOW_H
