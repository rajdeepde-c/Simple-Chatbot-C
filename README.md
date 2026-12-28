# Simple Rule-Based Chatbot in C

A console-based, rule-based chatbot developed using C programming. It interacts with users by matching keywords from their input and providing relevant responses.

## Features
- **Case-Insensitive Input:** Converts user text to lowercase for accurate keyword matching.
- **Keyword Detection:** Responds to greetings (`hi`, `hello`), name queries (`name`), and career advice (`internship`).
- **Continuous Chat Loop:** Runs smoothly until the user types `bye` or `exit`.

## Technologies Used
- **Language:** C
- **Concepts:** String Manipulation (`string.h`), Character Handling (`ctype.h`), Loops, and Conditional Statements.

## How to Run
1. Compile the code using GCC:
   ```bash
   gcc chatbot.c -o chatbot
   ```
2. Run the executable:
   ```bash
   ./chatbot
   ```
