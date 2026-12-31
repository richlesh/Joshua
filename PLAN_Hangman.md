# PLAN: Hangman for Joshua 1.9.0

## Goal / requirements (verbatim)
Add a Hangman-style game, following the existing game architecture and tone (Joshua is a WarGames-themed game launcher). Include a built-in word list with categories/difficulty, ASCII or drawn gallows, win/lose, and tests if the repo has a test target. Bump version to 1.9.0 (CMakeLists says 1.8.0; also Info.plist/README etc). Ignore the untracked src/chinook_db.c.orig. Build with CMake in the worktree to confirm it compiles.

## Current state
- C++17 / Qt6 Widgets, CMake (project VERSION 1.8.0 in CMakeLists.txt; Info.plist.in is templated from it). No test target exists.
- Each game = src/<Name>Window.cpp/h (QWidget, Qt::Window, black bg, custom paintEvent, green/yellow/red palette), listed in CMakeLists SOURCES/HEADERS.
- MainWindow.cpp is a terminal state machine: numbered "Game List" (printed in 2 places), GameMenu switch on number, per-game prompt states in MainWindow.h enum. Blackjack/Thermonuclear War launch straight away; others ask prompts first.
- Version strings: CMakeLists.txt, README.md title, UserGuide.textbundle/text.md ("Version 1.8.3", already out of sync), workflow description examples (1.8.0).
- Menu is 1-9 + 0 Quit; Hangman becomes 10 (keeps existing numbers stable). Menu parser uses toInt so 10 works.

## Design
- src/HangmanLogic.h/.cpp: pure Qt-Core-only logic (word list, categories, difficulty, guess state, win/lose) so it can be unit tested without a GUI.
- src/HangmanWindow.cpp/h: QWidget; drawn gallows with QPainter (7 wrong guesses... see below), word blanks, on-screen A-Z letters + keyboard input, flashing WIN/LOSE like TicTacToe DRAW flash.
- Prompts: "Category (Random, Animals, Countries, Computing, Movies, Science)?" and "Difficulty (Easy, Medium, Hard)?". Difficulty = word length bands and number of allowed wrong guesses (Easy 8, Medium 6, Hard 5... gallows has 8 stages; fewer lives skip early stages? Decision: always 6 body-part stages + difficulty changes word length only, lives fixed at 6 -> simpler. Final: lives 8 stages: gallows frame drawn always, 6 parts = 6 lives for all levels; Easy shorter words / Hard longer words).
- Alternatives: word list from resource file (more moving parts) vs. compiled-in array (chosen); ASCII in the terminal (rejected, other games open windows).
- Tests: add optional CTest target (option JOSHUA_BUILD_TESTS) linking Qt6::Core + HangmanLogic, plain asserts. Repo has none, so this is small and additive; default OFF so CI is unchanged.

## Tasks
- [x] Worktree + this plan committed
- [x] HangmanLogic + tests (CTest)
- [x] HangmanWindow (gallows, input, win/lose)
- [x] MainWindow menu/prompts, CMake registration
- [x] README + UserGuide docs
- [x] Version bump to 1.9.0 (own commit)
- [x] CMake build + run tests; copy final plan back

## Verification
cmake configure/build in the worktree build dir; ctest with -DJOSHUA_BUILD_TESTS=ON. GUI not launched (untested visually).

## Risks
- Word list hand-curated. Offscreen render smoke test done (lost state only); no interactive GUI run.
- src/License.cpp is gitignored (CI injects the salt); copied into the worktree only to build.
- UserGuide version line (1.8.3) was already inconsistent; will set to 1.9.0.

## Restart notes
- Worktree: /Users/rich/.kiro/crew/scratch/8c91e018/joshua-190   Branch: 1.9.0 (from main)
- Build: cmake -S . -B build -DJOSHUA_BUILD_TESTS=ON && cmake --build build -j && ctest --test-dir build
