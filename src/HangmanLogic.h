// Copyright (c) 2026, Richard Lesh. All Rights Reserved.
// License: GPL v3.0

#ifndef HANGMANLOGIC_H
#define HANGMANLOGIC_H

#include <QString>
#include <QStringList>
#include <QSet>

namespace Hangman {

enum Difficulty { Easy, Medium, Hard };
constexpr int MaxMisses = 6; // head, body, two arms, two legs

// Category names in menu order. Index 0 ("Random") picks any category.
QStringList categoryNames();
// Words are stored upper-case, letters only. Difficulty is by length:
// Easy <= 6 letters, Medium 7-9, Hard >= 10.
QStringList wordsFor(int category, Difficulty d);
Difficulty difficultyOf(const QString &word);
// Pick a word. `r` is any non-negative number (e.g. from QRandomGenerator);
// it is reduced modulo the pool size. Returns empty if the pool is empty.
QString pickWord(int category, Difficulty d, quint32 r);

// Parse terminal input ("easy", "e", "3" ...). Returns -1 when not recognised.
int parseDifficulty(const QString &input);
// Parse category by name, unique prefix or 0-based number ("random" -> 0).
int parseCategory(const QString &input);

class Game {
public:
  enum Result { Playing, Won, Lost };
  enum GuessOutcome { Invalid, Repeat, Hit, Miss };

  explicit Game(const QString &word);
  GuessOutcome guess(QChar letter);
  Result result() const;
  int misses() const { return m_misses; }
  const QString &word() const { return m_word; }
  const QSet<QChar> &guessed() const { return m_guessed; }
  // "H _ _ G M _ N" style mask, one char per letter (unrevealed = '_').
  QString mask(bool revealAll = false) const;

private:
  QString m_word;
  QSet<QChar> m_guessed;
  int m_misses = 0;
};

} // namespace Hangman

#endif // HANGMANLOGIC_H
