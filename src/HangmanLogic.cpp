// Copyright (c) 2026, Richard Lesh. All Rights Reserved.
// License: GPL v3.0

#include "HangmanLogic.h"

namespace Hangman {

namespace {
struct Category { const char *name; const char *words; };

// Space-separated, letters only.
const Category kCategories[] = {
  {"Random", ""},
  {"Computing",
   "BYTE LOOP STACK QUEUE ARRAY CACHE PIXEL ROUTER SERVER KERNEL "
   "COMPILER NETWORK BINARY POINTER VARIABLE FIREWALL DATABASE "
   "ALGORITHM PROTOCOL MAINFRAME SUBROUTINE ENCRYPTION BANDWIDTH "
   "PROCESSOR RECURSION CYBERSECURITY"},
  {"Animals",
   "CAT DOG OWL BEAR HORSE TIGER WHALE ZEBRA SHARK EAGLE "
   "GIRAFFE DOLPHIN PENGUIN GORILLA LEOPARD OCTOPUS BUFFALO "
   "CHIMPANZEE HIPPOPOTAMUS KANGAROO ORANGUTAN PORCUPINE ARMADILLO "
   "RHINOCEROS SALAMANDER"},
  {"Countries",
   "CUBA CHINA INDIA PERU ITALY JAPAN SPAIN KENYA NORWAY CANADA "
   "BRAZIL FRANCE MEXICO RUSSIA ICELAND GERMANY AUSTRALIA ARGENTINA "
   "SWITZERLAND AFGHANISTAN BANGLADESH LUXEMBOURG MADAGASCAR "
   "NEWZEALAND PHILIPPINES"},
  {"Science",
   "ATOM GENE MASS CELL ORBIT LASER QUARK PLASMA ENERGY FUSION "
   "GRAVITY NEUTRON PROTEIN ELECTRON GALAXY ENZYME VELOCITY MOLECULE "
   "CHEMISTRY ASTRONOMY RADIOACTIVE THERMODYNAMICS PHOTOSYNTHESIS "
   "BIOLUMINESCENCE SUPERCONDUCTOR"},
  {"WarGames",
   "JOSHUA WOPR FALKEN NORAD DEFCON MISSILE SILO LAUNCH STRATEGY "
   "THERMONUCLEAR SIMULATION COMPUTER MODEM PASSWORD BACKDOOR TICTACTOE "
   "CHESS CHECKERS STALEMATE ESCALATION RETALIATION DETERRENCE "
   "ANNIHILATION CHEYENNE SHALLWEPLAYAGAME"},
};
constexpr int kNumCategories = sizeof(kCategories) / sizeof(kCategories[0]);
} // namespace

QStringList categoryNames() {
  QStringList names;
  for (const auto &c : kCategories) names << c.name;
  return names;
}

Difficulty difficultyOf(const QString &word) {
  if (word.size() <= 6) return Easy;
  if (word.size() <= 9) return Medium;
  return Hard;
}

QStringList wordsFor(int category, Difficulty d) {
  QStringList out;
  for (int i = 1; i < kNumCategories; ++i) {
    if (category != 0 && category != i) continue;
    for (const QString &w : QString(kCategories[i].words).split(' ', Qt::SkipEmptyParts))
      if (difficultyOf(w) == d) out << w;
  }
  return out;
}

QString pickWord(int category, Difficulty d, quint32 r) {
  if (category < 0 || category >= kNumCategories) return QString();
  const QStringList pool = wordsFor(category, d);
  return pool.isEmpty() ? QString() : pool.at(int(r % quint32(pool.size())));
}

int parseDifficulty(const QString &input) {
  const QString s = input.trimmed().toLower();
  if (s == "easy" || s == "e" || s == "1") return Easy;
  if (s == "medium" || s == "m" || s == "2") return Medium;
  if (s == "hard" || s == "h" || s == "3") return Hard;
  return -1;
}

int parseCategory(const QString &input) {
  const QString s = input.trimmed().toLower();
  if (s.isEmpty()) return -1;
  bool ok;
  int n = s.toInt(&ok);
  if (ok) return (n >= 0 && n < kNumCategories) ? n : -1;
  int found = -1;
  for (int i = 0; i < kNumCategories; ++i) {
    const QString name = QString(kCategories[i].name).toLower();
    if (name == s) return i;
    if (name.startsWith(s)) { if (found >= 0) return -1; found = i; }
  }
  return found;
}

Game::Game(const QString &word) : m_word(word.toUpper()) {}

Game::GuessOutcome Game::guess(QChar letter) {
  const QChar c = letter.toUpper();
  if (result() != Playing || c < 'A' || c > 'Z') return Invalid;
  if (m_guessed.contains(c)) return Repeat;
  m_guessed.insert(c);
  if (m_word.contains(c)) return Hit;
  ++m_misses;
  return Miss;
}

Game::Result Game::result() const {
  if (m_misses >= MaxMisses) return Lost;
  for (QChar c : m_word)
    if (!m_guessed.contains(c)) return Playing;
  return m_word.isEmpty() ? Playing : Won;
}

QString Game::mask(bool revealAll) const {
  QString s;
  for (QChar c : m_word)
    s += (revealAll || m_guessed.contains(c)) ? c : QChar('_');
  return s;
}

} // namespace Hangman
