# Scientific Calculator (C++)

A console-based scientific calculator written in C++ with a simple signup and login system. Users must log in before they can use the calculator. This project was built as part of the Programming Fundamentals (PF) course.

## Features

- **User authentication**
  - Signup with email and password
  - Duplicate email detection
  - Login with credential check
  - User data is stored in a text file (`users.txt`)
- **Basic arithmetic**
  - Addition, subtraction, multiplication, division
  - Division by zero protection
  - Repeat calculations without going back to the menu
- **Scientific functions**
  - `sin`, `cos`, `tan` (angle in degrees)
  - Natural logarithm (`log`)
  - Square root
  - Power (base and exponent)
- **Input validation**
  - Invalid input (letters instead of numbers) is handled without crashing
  - Domain checks: `log` needs a positive number, `sqrt` needs a non-negative number, `tan` is undefined at 90°, 270°, etc.

## Concepts Used

- Functions and modular code
- Loops (`while`, `do-while`)
- `switch` statements
- File handling (`ifstream`, `ofstream`)
- Input validation with `cin.fail()`
- `<cmath>` library functions

## Getting Started

### Requirements

- A C++ compiler such as `g++` (MinGW on Windows, GCC on Linux/macOS)

### Compile

```bash
g++ main.cpp -o calculator
```

### Run

```bash
./calculator        # Linux / macOS
calculator.exe      # Windows
```

## How to Use

1. Choose **Signup** to create an account (first time only).
2. Choose **Login** with the same email and password.
3. From the main menu, pick **Basic Arithmetic** or **Scientific Functions**.
4. Enter **0** to go back or exit.

### Sample Run

```
Welcome to the Secure Scientific Calculator!

1. Signup
2. Login
Choose an option: 2
Enter email: user@example.com
Enter password: ****
Login successful!

--- Scientific Calculator Menu ---
1. Basic Arithmetic
2. Scientific Functions
0. Exit
Choose: 1
Enter first number: 12
Enter operator (+, -, *, /): *
Enter second number: 5
Result = 60
```

## Project Structure

```
.
├── main.cpp      # Source code
├── users.txt     # Created automatically after the first signup
└── README.md
```

## Known Limitations

- Passwords are stored in **plain text** in `users.txt`. This is fine for a learning project, but a real application should hash passwords.
- Email and password cannot contain spaces.
- `log` calculates the natural logarithm (base e), not base 10.

## Future Improvements

- Password hashing
- `log10` and more functions (factorial, inverse trig)
- Calculation history
- Better formatting of results

## Author

**Muhammad Umair Ahmad**, BSCS, University of Lahore. Programming Fundamentals Project.

## License

This project is licensed under the MIT License. See the [LICENSE](LICENSE) file for details.