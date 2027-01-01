<div style="float: left;margin-right:10pt;">

![](assets/app_icon_256.png){width=256}

</div>

# Joshua User Guide

**Version 1.9.0**

Joshua is a WarGames-inspired game collection for Linux, macOS, and Windows. You "log on" to a green-on-black WOPR terminal, answer a few questions, and play against the computer in Tic-Tac-Toe, Checkers, Four Across, Chess, Reversi, Go, Blackjack, Texas Hold'em Poker, Global Thermonuclear War, and Hangman. Chess is powered by the bundled Stockfish engine and Go by the bundled KataGo engine. Every game prompt can be spoken aloud.

---

<div style="clear: left;">

## Table of Contents

- [Getting Started](#getting-started)
- [The Main Window](#the-main-window)
- [Menus](#menus)
- [Settings](#settings)
- [Features](#features)
  - [Answering the Terminal Prompts](#answering-the-terminal-prompts)
  - [Common Options for the Board Games](#common-options-for-the-board-games)
  - [Tic-Tac-Toe](#tic-tac-toe)
  - [Checkers](#checkers)
  - [Four Across](#four-across)
  - [Chess](#chess)
  - [Reversi](#reversi)
  - [Go](#go)
  - [Blackjack](#blackjack)
  - [Texas Hold'em Poker](#texas-holdem-poker)
  - [Global Thermonuclear War](#global-thermonuclear-war)
  - [Hangman](#hangman)
  - [Text-to-Speech](#text-to-speech)
  - [Splash Screen and About Dialog](#splash-screen-and-about-dialog)
- [File Locations](#file-locations)
- [Platform Support](#platform-support)
- [Troubleshooting](#troubleshooting)
- [License Key](#license-key)
- [License](#license)

---

## Getting Started

When you launch Joshua, the main window opens as a black terminal with a blinking cursor and a prompt:

```
LOGON:
```

1. If the app is not yet licensed, a **splash screen** appears first with a donation link. Click anywhere on it (outside the link) to dismiss it, or wait 20 seconds and it closes by itself. See [License Key](#license-key).
2. At the `LOGON:` prompt, type **Joshua** (upper or lower case) and press **Return**. Any other text simply shows the prompt again.
3. Joshua answers `Greetings!  Shall we play a game?` Answer **yes** to see the game list, or **no** to quit (the program says "Goodbye." and exits after five seconds).
4. Type the **number** of a game and press **Return**:

| Number | Game |
|--------|------|
| 1 | Tic-Tac-Toe |
| 2 | Checkers |
| 3 | Four Across |
| 4 | Hangman |
| 5 | Chess |
| 6 | Reversi |
| 7 | Go |
| 8 | Blackjack |
| 9 | Poker |
| 10 | Global Thermonuclear War |
| 0 | Quit |

5. Some games ask a few set-up questions first (who goes first, difficulty, and so on). The game then opens in **its own window**. The terminal stays open behind it and shows the game prompt again, so you can start another game while the first is still running. Close a game by closing its window.

![Terminal at the LOGON prompt](assets/logon_prompt.png)

*Screenshot setup: launch Joshua with a licensed or unlicensed profile and dismiss the splash screen. Capture the main window showing `LOGON:` with the default green-on-black colors and Small font.*

### First-Run Prompt: Chinook Endgame Database

About half a second after the main window opens, if the Chinook checkers endgame database is not yet installed, Joshua asks:

> **Download Endgame Database** – Would you like to download the Chinook 6-piece checkers endgame database? This enables perfect play in all positions with 6 or fewer pieces. Download size: ~450 MB. The download will happen in the background.

Click **Yes** to install it or **No** to skip. The question is asked again at the next launch until the database is installed. See [Checkers](#checkers) for details.

![Download Endgame Database prompt](assets/chinook_prompt.png)

*Screenshot setup: use a profile where the Chinook database is not yet cached (temporarily rename the `chinook-db` folder in the cache location listed under [File Locations](#file-locations)), then launch Joshua.*

A successful install shows **Endgame Database Ready**. If the copy or download fails you see **Download Failed** and can try again later.

---

## The Main Window

The main window is a retro terminal: a single text area with no toolbar, tabs, or status bar.

- **Font:** JetBrains Mono NL (bundled), falling back to Courier. Size, text color, and background color are set in [Settings](#settings). The default is **green (#00ff00) text on a black background**.
- **Typing:** You type directly after the prompt and press **Return**. You cannot move the cursor or delete text from earlier lines; **Backspace** and **Left Arrow** stop at the start of your current input.
- **Window size:** The window starts at 800 × 600 and can be resized. Joshua remembers the size you leave it at.
- **Answers:** Yes/no questions accept many forms. Yes: `yes`, `y`, `sure`, `ok`, `okay`, `yep`, `yeah`, `yup`, and the translations `si`, `ja`, `oui`, `da`, `sim`, `hai`, `evet`, `tak`, `ano`, `kyllä`, and `ne`. No: `no`, `n`, `nope`, `nah`, `non`, `nein`, `nie`, `nej`, `ei`.

![Game list](assets/game_list.png)

*Screenshot setup: type `Joshua`, then `yes`, so the numbered game list and `Which game would you like to play?` prompt are visible.*

---

## Menus

Joshua has a single menu named **Joshua**. On macOS it is the application menu next to the Apple menu, and the items appear in their standard places. On Windows and Linux the same items appear in the **Joshua** menu at the left of the window's menu bar.

| Item | What it does |
|------|--------------|
| **About Joshua** | Opens the [About dialog](#splash-screen-and-about-dialog) with the version and links. |
| **Settings...** | Opens the [Settings](#settings) dialog. |
| **License Key...** | Opens the [License Key](#license-key) dialog. |
| **Quit** (macOS standard) | Quits Joshua. You can also answer **no** to the greeting or choose game **0**. |

There are no keyboard shortcuts defined by the app other than those listed for individual games (the **P** key in Go, the **1**/**2**/**3** keys in Global Thermonuclear War). Standard system shortcuts such as Cmd+Q on macOS apply.

---

## Settings

Choose **Joshua > Settings...** (on macOS, **Joshua > Settings...** in the application menu). The dialog is modal and has five fields. Click **OK** to apply and save, or **Cancel** to discard.

![Settings dialog](assets/settings_dialog.png)

*Screenshot setup: open Joshua > Settings... with default values.*

| Setting | Choices | Description |
|---------|---------|-------------|
| **Font Size** | Small, Medium, Large | Terminal text size. Small is 14 pt, Medium is 21 pt, Large is 28 pt. |
| **Font Color** | Any color | Click **Choose…** to open the system color picker. The button shows the current color as a hex value. Default `#00ff00`. |
| **Background Color** | Any color | Click **Choose…**. Default `#000000`. |
| **Audio** | On, Off | Turns spoken prompts on or off. Default On. |
| **Voice** | Installed voices | The voice list is read from your system (see [Text-to-Speech](#text-to-speech)). |

Changes to font size and colors take effect in the terminal right away when you click **OK**. Settings affect only the terminal and the speech; the game windows keep their own fixed colors.

![Terminal with a custom color scheme](assets/custom_colors.png)

*Screenshot setup: set Font Size to Medium, Font Color to amber (for example #ffb000), and Background Color to a dark gray, then show the terminal at the game list.*

---

## Features

### Answering the Terminal Prompts

All game set-up is done by typing at the terminal. Prompts repeat until you give a valid answer. Words can be abbreviated as shown.

| Prompt | Valid answers |
|--------|---------------|
| `Do you want to go first?` | A yes or no word (see [The Main Window](#the-main-window)). |
| `Difficulty (...)?` | **Really Easy** (`re` or `r`), **Easy** (`e`), **Medium** (`m`), **Hard** (`h`), **Expert** (`ex` or `x`). Which levels are offered depends on the game. |
| `Do you want the computer to play for you?` | **yes** starts a spectator match (computer vs. computer); **no** lets you play. |
| `Play level for your player (1-9)?` | A number from 1 to 9: the strength of the computer playing *your* side in a spectator match. |
| `Do you want computer suggestions?` | **yes** highlights the computer's best move for you during your turn. |
| `Board size (9, 13, 19)?` | Go only. |
| `How many opponents (3-5)?` | Poker only. |

Case does not matter, and leading and trailing spaces are ignored.

### Common Options for the Board Games

Checkers, Four Across, Chess, Reversi, and Go share the same set-up flow and many behaviors:

- **Going first.** Answer **yes** to move first. In Checkers you then play the dark (black) pieces, in Four Across red, in Chess white, in Reversi black, and in Go black. Answering **no** makes the computer move first.
- **Difficulty.** Sets how deeply the computer searches (or, for Chess and Go, how strong the engine plays).
- **Computer suggestions.** When enabled, the computer analyzes your position each turn and highlights its best move in light green. You are free to ignore it.
- **Computer plays for you (spectator mode).** If you answer **yes** to `Do you want the computer to play for you?`, you choose a level from 1 to 9 for your side. The window title ends with **- Computer vs Computer**, both sides move automatically, and you watch. The two sides can have different strengths, so you can see a strong player beat a weak one or set up an even match. No suggestions are offered in this mode.
- **End of game.** A large yellow message flashes over the board: **YOU WIN!**, **I WIN!**, or **DRAW!**. In spectator mode, the winner is reported by color where the game does so (for example, Go says "Black wins!").
- **Waiting.** The mouse pointer turns to a wait cursor while the computer is thinking.
- **Fixed size.** Game windows cannot be resized.

### Tic-Tac-Toe

Choose **1**. You are asked only whether you want to go first.

- The window is a 400 × 400 white-on-black 3 × 3 grid. The player who goes first is **X** (drawn in green); the other is **O** (drawn in red).
- **Click** an empty square to place your mark. The computer replies a moment later.
- The computer uses a full minimax search, so it **never loses**. The best you can do is draw.
- A win is shown by a yellow line through the three marks. A draw flashes **DRAW** five times.

![Tic-Tac-Toe](assets/tictactoe.png)

*Screenshot setup: start Tic-Tac-Toe with you going first and play a game to a draw, or capture a mid-game position with X in a corner and the computer's O in the center.*

### Checkers

Choose **2**. Prompts: go first, difficulty (**Really Easy**, **Easy**, **Medium**, **Hard**), computer plays for you, then suggestions or play level.

**Rules.** American checkers on an 8 × 8 board, 12 pieces each. You play the dark (black) pieces when you go first and the red pieces otherwise; the board is turned so that your pieces are always at the bottom.

- Pieces move diagonally forward onto empty dark squares.
- **Jumps are mandatory.** If any jump is available you must make one.
- **Multi-jumps** are required to continue: after a capture, the same piece must keep jumping while more captures are available. The piece you must continue with stays selected, and only its jump destinations are highlighted.
- A piece reaching the far row is **kinged** (marked with a white **K**) and the turn ends on promotion.
- You lose if you have no legal moves.
- **Draw rules:** the game is declared a draw after 80 half-moves (40 per side) without a capture or a promotion, or after the same position repeats enough times. A draw shows **DRAW!**.

**Playing.**

- **Drag and drop** a piece to a legal square. When you pick up a piece, its legal destinations are highlighted in light blue and the piece's square in green. If you drop on an illegal square the piece snaps back.
- The computer's moves are **animated**, including each hop of a multi-jump.
- With **suggestions** on, the best move is highlighted with a light-green square on the piece to move and another on its destination, found by a depth-9 analysis.

**Difficulty** sets the computer's search depth (number of moves ahead): Really Easy = 1, Easy = 3, Medium = 5, Hard = 7. In spectator mode your side's play level (1-9) is the search depth directly. During a spectator match the window shows **Computer Depth** and **Player Depth** in yellow along the top and bottom edges.

**Chinook endgame database.** When the Chinook 6-piece database is installed, the computer plays *perfectly* in any position with six or fewer pieces on the board (it knows whether a position is won, drawn, or lost). The database is about 450 MB:

- On first launch you are asked whether to install it ([First-Run Prompt](#first-run-prompt-chinook-endgame-database)).
- The installer first looks for a copy shipped with the app (`DB6.zip` in the app's resources, or `/usr/share/joshua/DB6.zip` on Linux). If none is found it downloads `DB6.zip` from the University of Alberta Chinook site with `curl` (or `wget` as a fallback) and unzips it with `unzip` or Python.
- It is stored in the application cache folder (see [File Locations](#file-locations)) and loaded in the background at each launch.

![Checkers with a piece being dragged](assets/checkers_drag.png)

*Screenshot setup: start Checkers (go first, Medium, suggestions on). Play two or three moves, then pick up a piece so the blue destination squares show.*

![Checkers computer vs computer](assets/checkers_spectator.png)

*Screenshot setup: start Checkers with "computer plays for you" = yes, computer Hard, your level 3, so the Computer Depth and Player Depth labels are visible mid-game.*

### Four Across

Choose **3**. Prompts: go first, difficulty (**Easy**, **Medium**, **Hard**), computer plays for you, then suggestions or play level.

- The board is the classic 7 columns × 6 rows, blue with round holes. The first player is **red**, the second **yellow**.
- **Move the mouse** over the board: a piece of your color slides along the top to follow the pointer's column. **Click** to drop it. The piece falls with an animation.
- Get **four in a row** horizontally, vertically, or diagonally to win. A full board with no four is a **DRAW!**.
- The computer uses minimax with alpha-beta pruning. **Difficulty** sets the search depth: Easy = 4, Medium = 6, Hard = 8. In spectator mode your side's level (1-9) is the depth.
- With **suggestions** on, the recommended column is shaded light green.

![Four Across with suggestion](assets/four_across.png)

*Screenshot setup: start Four Across (go first, Medium, suggestions on). Play about six moves so several pieces are on the board and the green suggested column and your hovering piece are both visible.*

### Chess

Choose **4**. Prompts: go first, difficulty (**Really Easy**, **Easy**, **Medium**, **Hard**, **Expert**), computer plays for you, then suggestions or play level.

- Standard chess on an 8 × 8 board with Unicode pieces. You are **white** when you go first, black otherwise; the board is turned so that your side is at the bottom.
- **Drag and drop** a piece. Its legal destinations are highlighted. Moves are validated locally, so illegal moves are rejected instantly. Castling, en passant, and promotion are supported. A pawn reaching the last rank **always promotes to a queen**; there is no promotion choice.
- The computer's moves are animated.
- **Engine:** the computer is the bundled **Stockfish** engine (GPL 3.0). Difficulty is set by limiting Stockfish's playing strength (UCI Elo): Really Easy = 1320, Easy = 1600, Medium = 2000, Hard = 2500, Expert = 3190. In spectator mode, the play level for your side maps from 1 to 9 onto roughly the same range (level 1 = 1320, each level adds 234).
- **Think time** is about 1 second per move, 2 seconds when 16 or fewer pieces remain, and 3 seconds when 10 or fewer remain. When **10 or fewer pieces** remain, the strength limit is removed and Stockfish plays at full strength.
- **Suggestions** show the best move with a green highlight (2 seconds of full-strength analysis).
- **Game over:** checkmate and stalemate end the game. A **DRAW!** is declared for the 50-move rule, threefold repetition, or insufficient material (king vs. king, or king and one minor piece vs. king).
- If the engine cannot be started, a red message at the bottom of the board reads **Stockfish not found - install with: brew install stockfish**.

![Chess game in progress](assets/chess.png)

*Screenshot setup: start Chess (go first, Medium, suggestions on). Play 1. e4 and one or two more moves; capture while the suggested move is highlighted.*

### Reversi

Choose **5**. Prompts: go first, difficulty (**Really Easy**, **Easy**, **Medium**, **Hard**, **Expert**), computer plays for you, then suggestions or play level.

- An 8 × 8 green board with black and white discs. **Black moves first**, so you are black when you go first.
- **Click** a highlighted square to place a disc. Every legal move is marked on the board. All opposing discs between your new disc and another of yours in a straight line (horizontal, vertical, or diagonal) are flipped, with a flipping animation. The most recently placed disc is marked.
- When the player to move has no legal move, the turn passes automatically. If the computer must pass, a message appears: **The computer has no legal moves and must pass. It's your turn.** The game ends when neither side can move.
- A live count (**Black: n**, **White: n**) is shown at the bottom corners. The player with more discs wins; equal counts are a **DRAW!**.
- **Difficulty** sets the search depth: Really Easy = 1, Easy = 3, Medium = 5, Hard = 7, Expert = 9. The evaluation weighs corners and edges, mobility, and (late in the game) disc count. In spectator mode your side's level (1-9) is the depth.
- **Suggestions** use a depth-8 analysis and highlight the best square.

![Reversi with legal moves](assets/reversi.png)

*Screenshot setup: start Reversi (go first, Medium, suggestions on). Play about ten moves; capture on your turn so the legal move indicators and the suggested square show.*

### Go

Choose **6**. Prompts: go first, **board size** (9, 13, or 19), difficulty (**Really Easy** to **Expert**), computer plays for you, then suggestions or play level.

- The board is a wooden grid with star points (hoshi). Window sizes are 500 × 500 (9 × 9), 600 × 600 (13 × 13), and 700 × 700 (19 × 19). You play **black** and move first when you go first.
- **Hover** over an intersection to see a translucent preview stone. **Click** to place a stone. Captures (by liberty counting) are handled automatically. The last move is marked.
- **Passing:** press the **P** key on your turn. A hint at the top of the window reads **Press P to pass**. When the computer passes, the hint changes to **Computer passed! Press P to pass and end game**, and a message box says **The computer has passed. Press P to pass and end the game, or continue playing.**
- The game ends after two consecutive passes (or if the computer passes twice), and KataGo counts the territory. The result flashes with the score, for example **YOU WIN! (B+12.5)**, **I WIN!**, or **DRAW!**. If a side resigns, the result shows **(by resignation)**. The computer only resigns when it is 99% certain it is lost. Komi is **6.5**.
- **Engine:** the computer is the bundled **KataGo** engine (MIT license) with a neural network model. Difficulty sets the maximum number of search visits per move: Really Easy = 1, Easy = 10, Medium = 100, Hard = 500, Expert = 2000. In spectator mode, play levels 1 to 9 map to 1, 5, 20, 50, 100, 200, 500, 1000, and 2000 visits.
- **Suggestions** show the engine's best move at the engine's full setting.
- The first move can take a few seconds while KataGo loads its neural network.
- If the engine cannot be started, a red message at the bottom reads **KataGo not found - install with: brew install katago**.

![Go on a 9x9 board](assets/go_9x9.png)

*Screenshot setup: start Go with a 9 × 9 board, you go first, Easy, suggestions on. Play about eight moves; capture on your turn so the hover stone and green suggestion are visible.*

![Go on a 19x19 board](assets/go_19x19.png)

*Screenshot setup: start Go with a 19 × 19 board, computer plays for you = yes, computer Medium, your level 5. Capture after about 30 moves.*

### Blackjack

Choose **7**. There are no set-up questions. The Blackjack window opens (750 × 520) as a green felt table.

- **Shoe:** six decks, reshuffled when about 75% has been dealt.
- **Bankroll:** you start with **$1,000** and a default bet of **$100**. Your balance and bet are shown at the lower left, with your chips drawn as stacks of $100 (black), $50 (green), and $25 (red) chips.
- **Betting:** between hands use **-$25** and **+$25** to change the bet. The bet is a multiple of $25, from $25 up to $500 (and never more than your balance). Click **Deal** to start the hand.
- **Playing a hand:** the dealer's second card is face down. Your total and, after the dealer's turn, the dealer's total are shown in yellow next to each hand.
  - **Hit:** take another card. Going over 21 is a bust. Reaching exactly 21 stands automatically.
  - **Stand:** keep your hand. The dealer's card is revealed and the dealer draws with a short delay.
  - **Double:** available on your first two cards when your balance covers twice the bet. Doubles your bet, deals exactly one more card, and then stands.
- **Dealer rules:** the dealer hits on 16 or less and also **hits on soft 17**.
- **Payouts:** a win pays 1:1. A natural **Blackjack** (21 on the first two cards) pays **3:2** unless the dealer also has one (a **push**). A dealer Blackjack ends the hand immediately. Ties are a push and return your bet.
- **Results** appear as large yellow text, for example **Blackjack! You win!**, **Bust! You lose.**, **Dealer busts! You win!**, **Dealer wins.**, or **Push!**
- Split, insurance, and surrender are not available.
- If your balance reaches zero, the table shows **You're bust! Out of chips.**

![Blackjack table](assets/blackjack.png)

*Screenshot setup: start Blackjack, set the bet to $100, click Deal, and capture with the Hit, Stand, and Double buttons visible and the dealer's second card face down.*

### Texas Hold'em Poker

Choose **8**. You are asked `How many opponents (3-5)?`. Enter 3, 4, or 5. The Texas Hold'em window opens.

- **Players:** you and three to five computer opponents named Alice, Bob, Carol, Dave, and Eve (in that order). Everyone starts with **$1,000** in chips.
- **Blinds:** small blind $25, big blind $50. The dealer button (a white **D** next to a name) moves one seat after each hand, and the blinds move with it.
- **Starting a hand:** click **Deal**. Hole cards are dealt; yours are face up and the others are face down.
- **Betting rounds:** pre-flop, flop (three community cards), turn, and river. On your turn the buttons are:
  - **Fold:** give up the hand.
  - **Call $n** / **Check:** match the current bet, or check when there is nothing to call.
  - **Raise $n:** raise by the amount shown. Use **-** and **+** next to it to change the amount in $25 steps (minimum $25, maximum what you have left after calling). The Raise button is hidden when you do not have enough chips to raise.
- **Opponents** act automatically after a short pause. They decide from hand strength, pot odds, and an occasional bluff.
- **Information:** each player's name and chip count, the current bet, and the pot ("Pot: $n") are displayed. Once three or more community cards are out, the name of your best current hand is shown beside your cards. Folded players are grayed out and labeled **Folded**.
- **Showdown:** the remaining players' cards are turned face up, and the winner and their hand name are shown (for example **You win!** and **Full House**). Hands are ranked from High Card, One Pair, Two Pair, Three of a Kind, Straight, Flush, Full House, Four of a Kind, and Straight Flush to Royal Flush.
- **Out of chips:** if you run out, the window shows **You're bust! Out of chips.** and the Deal button is removed.

![Poker table](assets/poker_table.png)

*Screenshot setup: start Poker with 4 opponents, click Deal, and capture on your turn after the flop, with community cards, the pot, and Fold/Call/Raise buttons visible.*

![Poker showdown](assets/poker_showdown.png)

*Screenshot setup: play a hand through the river by calling, and capture at showdown with all hands revealed and the winner's hand named.*

### Global Thermonuclear War

Choose **9**. There are no set-up questions. A 1,200 × 600 window opens showing a black world map drawn from Natural Earth coastline data.

1. **Choose your side** by pressing a key: **1** United States, **2** Soviet Union, or **3** China.
2. **Select targets.** Cities of the other powers (and of neutral countries that are not allied with you) appear on the map. Hover to see a crosshair and **click** to select a city. The footer reads **Click enemy cities to target (n/3 selected). Click last to launch.** Click a selected city again to deselect it. After you choose **three** cities, the launch begins (the footer says to click the last city to launch).
3. **Watch the strike.** The status line shows, in turn, **FIRST STRIKE IN PROGRESS**, then **COUNTER-STRIKE DETECTED** as the powers you attacked retaliate against all of your cities, then **ALL-OUT RETALIATION LAUNCHED**. Animated missile trajectories fly between the cities, and the screen flashes at the end.
4. **Repeat.** The game repeats this with the same side for **four rounds** in total, resetting the map each time.
5. **The lesson.** After the fourth round the screen reads **WINNER: NONE**, then **A strange game. The only winning move is not to play. How about a nice game of chess?** (spoken if audio is on). Press any key to close the window.

![Global Thermonuclear War target selection – suggested file: assets/thermonuclear_targets.png](assets/thermonuclear_targets.png)

*Screenshot setup: choose side 1 (United States), then click two enemy cities so two yellow target rings show with the "(2/3 selected)" footer and a hover crosshair on a third.*

![Missiles in flight – suggested file: assets/thermonuclear_strike.png](assets/thermonuclear_strike.png)

*Screenshot setup: select a third target and capture during FIRST STRIKE IN PROGRESS or COUNTER-STRIKE DETECTED.*

### Hangman

Choose **10**. Prompts: category (**Random**, **Computing**, **Animals**, **Countries**, **Science**, **WarGames**; a name, a unique prefix, or its number works) and difficulty (**Easy**, **Medium**, **Hard**).

- Joshua picks a hidden word from the built-in list and shows it as blanks beneath a gallows.
- **Type** a letter or **click** it in the A-Z grid. A correct letter fills in every matching blank. A wrong letter turns red and adds a part to the figure: head, body, two arms, two legs.
- **Six wrong guesses** and the figure is complete: **I WIN!** flashes and the word is revealed. Fill in every letter first and **YOU WIN!** flashes. Repeating a letter costs nothing.
- **Difficulty** sets the word length: Easy = up to 6 letters, Medium = 7 to 9, Hard = 10 or more.
- After a game, click or press **Enter** for a new word with the same settings.

### Text-to-Speech

Joshua speaks its terminal prompts ("Greetings! Shall we play a game?", "Which game would you like to play?", "Do you want to go first?", "Difficulty?", and so on) and the closing lesson of Global Thermonuclear War. It uses the speech system built into your computer:

| Platform | Speech engine | Default voice |
|----------|---------------|---------------|
| macOS | the `say` command | Fred |
| Windows | System.Speech (Windows PowerShell) | Microsoft David Desktop |
| Linux | `espeak-ng` (or `espeak`) | en |

On Linux, install `espeak-ng` if you want audio (for example `sudo apt install espeak-ng`). Turn speech off with **Settings > Audio > Off**. Speech only reads the prompts. It does not read game results.

### Splash Screen and About Dialog

**Splash screen.** At startup, an unlicensed copy shows a small rounded window with the app icon, the name and version, and the text *If you enjoy using this product please consider donating to help fund this and other open source projects at Glowing Cat Software.* The link opens the Glowing Cat Software website. Click the window (but not the link) to close it, or wait 20 seconds. Licensed copies skip it.

**About dialog.** Choose **Joshua > About Joshua**. It shows the icon, name, version, copyright (©2026 Richard Lesh), the Qt version Joshua was built with, a link to Glowing Cat Software, and a link **Report issues on GitHub**. If a valid license key is installed, it also says **Thank you for donating to Glowing Cat Software!**. Click **OK** to close.

![About dialog](assets/about_dialog.png)

*Screenshot setup: choose Joshua > About Joshua with a sample (non-real) license entered so the "Thank you" line is visible, or without one for the plain dialog.*

---

## File Locations

| File | Location | Purpose |
|------|----------|---------|
| Settings | `~/.config/glowingcat/joshua-settings.json` (Windows: `.config\glowingcat\joshua-settings.json` in your user folder) | Font size and colors, audio, voice, window size, and your license name and key. The folder is readable only by you. An older `~/.joshua-settings.json` is moved here automatically the first time Joshua runs. |
| Chinook endgame database | `chinook-db/` in the application cache folder (the system cache location for Joshua; falls back to `~/.cache/Joshua/chinook-db`) | `DB6` and `DB6.idx` for perfect checkers endgames (about 450 MB). |
| Stockfish engine | Bundled: inside the app (macOS `Joshua.app/Contents/Resources/stockfish`; Windows `stockfish.exe` beside `Joshua.exe`; Linux `stockfish` beside the program or `/usr/bin/stockfish-joshua`). If none is found, `stockfish` on your PATH is tried. | Chess opponent. |
| KataGo engine | Bundled: `katago`, `katago-model.bin.gz`, and `katago-gtp.cfg` in the same places as Stockfish (Linux fallback `/usr/bin/katago-joshua`; macOS also checks the Homebrew `katago` install). | Go opponent. |

The settings file is plain JSON. Editing it by hand is not recommended, but you can delete it (with Joshua closed) to restore all defaults; this also removes your license key.

---

## Platform Support

| Platform | Status |
|----------|--------|
| macOS (Intel x64 and Apple Silicon ARM64) | Full support. Signed and notarized. |
| Windows (x64 and ARM64) | Full support. Installer is code signed. |
| Linux (x64 and ARM64) | Full support, as DEB and RPM packages. |

Joshua is built with C++17 and Qt 6.

### Platform-Specific Notes

**macOS:**
- About, Settings, License Key, and Quit are in the **Joshua** application menu.
- Speech uses the built-in `say` command; the voice list comes from `say -v ?`.

**Windows:**
- Speech uses the installed Windows voices.
- The **Joshua** menu holds About, Settings, and License Key.

**Linux:**
- Install `espeak-ng` for speech. The voice list is read from `espeak-ng --voices`.
- The **Joshua** menu holds About, Settings, and License Key.
- Packages install the Stockfish engine as `/usr/bin/stockfish-joshua` and the KataGo engine and checkers database under `/usr/share/joshua`.

---

## Troubleshooting

| Problem | What to do |
|---------|-----------|
| The `LOGON:` prompt keeps coming back | Type exactly `Joshua` (any case). |
| I cannot type anything in the game window | Games use the mouse (and the P key in Go). Click in the terminal window to type commands. |
| No speech | Check **Settings > Audio** is On. On Linux, install `espeak-ng`. On macOS, test with `say hello` in a terminal. |
| The computer takes a long time to move | Lower the difficulty. Checkers Hard, Reversi Expert, and Go Expert think the longest. |
| Chess shows "Stockfish not found" | Reinstall Joshua so the bundled engine is present, or install Stockfish (for example `brew install stockfish`). |
| Go shows "KataGo not found" or the computer never moves | Reinstall Joshua so the bundled KataGo engine, model, and config are present, or install KataGo (for example `brew install katago`). Wait several seconds for the first move: KataGo loads its network on first use. |
| Checkers does not play perfect endgames | The Chinook database is not installed. Relaunch Joshua and answer **Yes** to the prompt (you need an internet connection if no bundled copy exists, and about 450 MB of free space). |
| "Download Failed" | Check your internet connection and try again at the next launch. The download needs `curl` or `wget`, and `unzip` or Python 3, on your computer. |
| The terminal text is too small | Use **Settings > Font Size** (Medium or Large). |
| I lost my colors, license, or window size | These are stored in `joshua-settings.json`. See [File Locations](#file-locations). |

### Feature Requests and Bug Reporting

You may report issues and request new features using our [GitHub issue tracker](https://github.com/richlesh/Joshua/issues).

---

## License Key

### Obtaining a License and Entering It in the License Dialog

Joshua is free and open source software (GNU General Public License v3.0). A license key is optional. It supports the continued development of the software, and entering one removes the registration reminder, which in Joshua is the splash screen shown when the app starts.

#### How to Obtain a License Key

1. Open the purchase page in your web browser. You can reach it from the splash screen (click the **Glowing Cat Software** link) or from [glowingcatsoftware.com](https://glowingcatsoftware.com).
2. Complete the purchase using **the email address you want the key tied to**. The key is generated from that address, so use one you can still find later.
3. Keep the license key you receive and the email address you used. Together they are your license.

The key is **16 characters** (letters and digits), usually written in four groups of four: `XXXX-XXXX-XXXX-XXXX`.

#### Entering Your License Key

1. Open the **License Key** dialog: **Joshua > License Key...** (on macOS this is in the application menu next to the Apple menu).
2. Type or paste the **email address** you used for the purchase into the first field, which is labeled **User Name** in Joshua.
3. Type or paste the **16-character license key** into the second field. Dashes are optional and the letters are not case-sensitive.
4. When the email and key match, the **Save** button turns green and becomes active. Click **Save**.
5. The dialog closes. The splash screen no longer appears when you start Joshua, and **About Joshua** shows **Thank you for donating to Glowing Cat Software!**.

![License Key dialog](assets/LicenseKeyDialog.png)

*Screenshot setup: open Joshua > License Key... with the fields empty (Save grayed out), or with obviously fake sample values. Do not show a real key.*

Use **Cancel** to close the dialog without saving. If you click Save with a non-matching pair, the message **Invalid Key: The license key is not valid for this user name.** appears. The name is not case-sensitive and extra spaces before or after it are ignored. Your key is checked on your own computer, so no internet connection is needed.

#### Where Your License Is Stored

Your email address and license key are saved in `~/.config/glowingcat/joshua-settings.json` (on Windows, `.config\glowingcat\joshua-settings.json` in your user folder). The key is remembered between sessions. To move a license to another computer, enter the same email and key there. To remove a license from this computer, delete the `userName` and `licenseKey` entries from the settings file while Joshua is closed (or delete the settings file, which also resets your other settings).

#### License Troubleshooting

| Problem | What to do |
|---------|-----------|
| **Save** stays gray | The email and key do not match. Check that the email is exactly the address used for the purchase (watch for typos and for a different address than the one you expected), and that the key has 16 characters. |
| "The license key is not valid for this user name." | Enter the purchase email address in the **User Name** field and re-check the key. |
| The splash screen still appears after saving | Close and reopen Joshua, then open **About Joshua** to confirm it says thank you. Re-enter the email and key if it does not. |
| The license is gone after reinstalling or on a new computer | Settings live in your home folder, not in the app. Enter the same email and key again. |
| You cannot find your key | Search your mailbox for the purchase receipt. If it is not there, contact Glowing Cat Software at [glowingcatsoftware.com](https://glowingcatsoftware.com) or through the app's GitHub issue tracker. |

### Why Support Open Source?

Joshua is released under the GNU General Public License v3.0, which means it is free to use, study, modify, and share. Open source software like this is often maintained by small teams or individuals who rely on community support to keep improving it.

Purchasing a license key, even though the software is free, directly funds:

- **Ongoing development**: new features, platform support, and other enhancements
- **Bug fixes and maintenance**: keeping the app stable across macOS, Windows, and Linux
- **Long-term sustainability**: ensuring the project remains actively maintained

If Joshua is useful to you, considering a license purchase is a meaningful way to help sustain the open source ecosystem.

---

## License

Joshua is © 2026 Richard Lesh, released under the GNU General Public License v3.0.

Joshua bundles these third-party components:

- **Stockfish** chess engine, GNU General Public License v3.0 ([stockfishchess.org](https://stockfishchess.org)).
- **KataGo** Go engine, MIT license ([github.com/lightvector/KataGo](https://github.com/lightvector/KataGo)).
- **Chinook** 6-piece checkers endgame database and probing code, from the University of Alberta Chinook project.
- **JetBrains Mono NL** font, SIL Open Font License.
- **Natural Earth** coastline data, public domain.
- **Qt 6**, used under the LGPL.
