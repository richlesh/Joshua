// Copyright (c) 2026, Richard Lesh. All Rights Reserved.
// License: GPL v3.0
// Plain-assert tests for Hangman::Game and the word list (no GUI needed).

#include "HangmanLogic.h"
#include <cstdio>
#include <cstdlib>

using namespace Hangman;

static int failures = 0;
#define CHECK(c) do { if (!(c)) { std::fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); ++failures; } } while (0)

int main() {
  // Word list: every real category has words at each difficulty, all A-Z only, no duplicates per category.
  const int n = categoryNames().size();
  CHECK(n >= 6);
  CHECK(categoryNames().first() == "Random");
  for (int c = 0; c < n; ++c)
    for (Difficulty d : {Easy, Medium, Hard}) {
      const QStringList w = wordsFor(c, d);
      CHECK(w.size() >= 3);
      CHECK(QSet<QString>(w.begin(), w.end()).size() == w.size());
      for (const QString &s : w) {
        CHECK(difficultyOf(s) == d);
        for (QChar ch : s) CHECK(ch >= 'A' && ch <= 'Z');
      }
    }
  CHECK(pickWord(1, Easy, 0) == wordsFor(1, Easy).first());
  CHECK(pickWord(1, Easy, 1000003).size() > 0);
  CHECK(pickWord(99, Easy, 0).isEmpty());

  // Parsing
  CHECK(parseDifficulty(" Hard ") == Hard);
  CHECK(parseDifficulty("e") == Easy);
  CHECK(parseDifficulty("2") == Medium);
  CHECK(parseDifficulty("xyz") == -1);
  CHECK(parseCategory("random") == 0);
  CHECK(parseCategory("ani") == 2);
  CHECK(parseCategory("0") == 0);
  CHECK(parseCategory("99") == -1);
  CHECK(parseCategory("") == -1);

  // Win
  Game g("cat");
  CHECK(g.result() == Game::Playing);
  CHECK(g.mask() == "___");
  CHECK(g.guess('c') == Game::Hit);
  CHECK(g.guess('C') == Game::Repeat);
  CHECK(g.guess('1') == Game::Invalid);
  CHECK(g.guess('z') == Game::Miss);
  CHECK(g.misses() == 1);
  CHECK(g.mask() == "C__");
  g.guess('a'); g.guess('t');
  CHECK(g.result() == Game::Won);
  CHECK(g.guess('q') == Game::Invalid); // finished
  CHECK(g.misses() == 1);

  // Lose
  Game l("JOSHUA");
  for (QChar c : QString("BCDFGK")) CHECK(l.guess(c) == Game::Miss);
  CHECK(l.misses() == MaxMisses);
  CHECK(l.result() == Game::Lost);
  CHECK(l.mask() == "______");
  CHECK(l.mask(true) == "JOSHUA");

  // Repeated wrong guess is free
  Game r("ABC");
  r.guess('z'); CHECK(r.guess('z') == Game::Repeat); CHECK(r.misses() == 1);

  if (failures) { std::fprintf(stderr, "%d failure(s)\n", failures); return 1; }
  std::puts("hangman tests passed");
  return 0;
}
