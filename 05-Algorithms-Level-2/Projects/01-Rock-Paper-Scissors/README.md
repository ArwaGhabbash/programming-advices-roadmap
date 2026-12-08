# Rock Paper Scissors Console Game (C++)

A multi round console based Rock Paper Scissors game built in C++ from scratch, featuring score tracking, input validation, and dynamic terminal color/sound feedback.

## Features
- **Customizable Match Length:** Play anywhere from 1 to 20 rounds per game.
- **Visual & Audio Feedback:** Console background colors and alert sounds indicate round outcomes:
  - 🟩 **Green (`2F`):** Player Win
  - 🟨 **Yellow (`6F`):** Tie
  - 🟥 **Red (`4F` + Alert Sound):** Computer Win
- **Score & State Tracking:** Uses `struct` (`stRoundInfo`, `stPoints`) and `enum` (`enGameChoices`, `enGameResults`) to cleanly track wins across all rounds before announcing the final winner.
- **Replayable:** Seamlessly start a new match or exit after the `GAME OVER` summary.
  
*(Note: Uses Windows `system("color")`, `system("pause")`, and `system("cls")` commands for terminal styling.)*
