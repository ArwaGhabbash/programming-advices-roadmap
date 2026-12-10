# Math Quiz Console Game (C++)

A customizable console based arithmetic quiz built in C++ from scratch, featuring multiple difficulty levels, selectable math operations, score tracking, and instant color/sound feedback.

## Features
- **Customizable Quiz Length:** Choose anywhere from 1 to 50 questions per quiz.
- **Difficulty Levels:** Supports **Easy** (1–10), **Medium** (10–100), **Hard** (100–1000), and **Mix**.
- **Operation Types:** Practice **Addition (`+`)**, **Subtraction (`-`)**, **Multiplication (`*`)**, **Division (`/`)**, or **Mixed Operations**.
- **Instant Visual & Audio Feedback:**
  - 🟩 **Green (`2F`):** Right Answer
  - 🟥 **Red (`4F` + Alert Sound):** Wrong Answer (with the correct answer displayed)
- **Final Summary & Pass/Fail Status:** Displays level, operation type, right/wrong counts, and overall Pass/Fail result with an option to play again.

*(Note: Uses Windows `system("color")`, `system("pause")`, and `system("cls")` commands for terminal styling.)*
