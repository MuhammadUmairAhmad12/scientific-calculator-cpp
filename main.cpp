
#include <iostream>
#include <fstream>
#include <cmath>
#include <limits>
#include <string>
using namespace std;

const double PI = 3.14159265358979323846;

// Function to clear invalid input
void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Signup function
void signup() {
    string email, pass, e, p;

    cout << "Enter email: ";
    cin >> email;

    cout << "Enter password: ";
    cin >> pass;

    // Check for existing email
    ifstream checkFile("users.txt");

    while (checkFile >> e >> p) {
        if (e == email) {
            cout << "Email already registered!\n";
            return;
        }
    }

    checkFile.close();

    ofstream file("users.txt", ios::app);

    if (!file) {
        cout << "Error opening file!\n";
        return;
    }

    file << email << " " << pass << endl;
    file.close();

    cout << "Signed up successfully!\n";
}

// Login function
bool login() {
    string email, pass, e, p;

    cout << "Enter email: ";
    cin >> email;

    cout << "Enter password: ";
    cin >> pass;

    ifstream file("users.txt");

    if (!file) {
        cout << "No registered users found. Please signup first.\n";
        return false;
    }

    while (file >> e >> p) {
        if (e == email && p == pass) {
            cout << "Login successful!\n";
            file.close();
            return true;
        }
    }

    file.close();

    cout << "Login failed!\n";
    return false;
}

// Basic arithmetic operations
void basicArithmetic() {
    double result = 0;
    char cont = 'y';

    do {
        double a, b;
        char op;

        cout << "Enter first number: ";
        cin >> a;

        if (cin.fail()) {
            clearInput();
            cout << "Invalid input!\n";
            return;
        }

        cout << "Enter operator (+, -, *, /): ";
        cin >> op;

        cout << "Enter second number: ";
        cin >> b;

        if (cin.fail()) {
            clearInput();
            cout << "Invalid input!\n";
            return;
        }

        switch (op) {
            case '+':
                result = a + b;
                break;

            case '-':
                result = a - b;
                break;

            case '*':
                result = a * b;
                break;

            case '/':
                if (b != 0)
                    result = a / b;
                else {
                    cout << "Cannot divide by zero.\n";
                    continue;
                }
                break;

            default:
                cout << "Invalid operator!\n";
                continue;
        }

        cout << "Result = " << result << endl;

        cout << "Do you want another calculation? (y/n): ";
        cin >> cont;

    } while (cont == 'y' || cont == 'Y');
}

// Scientific functions
void scientificFunctions() {
    int choice;

    do {
        cout << "\n--- Scientific Functions ---\n";
        cout << "1. sin\n2. cos\n3. tan\n4. log\n5. sqrt\n6. power\n0. Back\n";
        cout << "Enter your choice: ";

        cin >> choice;

        if (cin.fail()) {
            clearInput();
            cout << "Invalid input! Please enter a whole number.\n";
            continue;
        }

        double num, degrees, base, exp;

        switch (choice) {

            case 1:
                cout << "Enter angle in degrees: ";
                cin >> degrees;

                if (cin.fail()) {
                    clearInput();
                    cout << "Invalid input!\n";
                    continue;
                }

                num = degrees * PI / 180;
                cout << "sin(" << degrees << ") = " << sin(num) << endl;
                break;

            case 2:
                cout << "Enter angle in degrees: ";
                cin >> degrees;

                if (cin.fail()) {
                    clearInput();
                    cout << "Invalid input!\n";
                    continue;
                }

                num = degrees * PI / 180;
                cout << "cos(" << degrees << ") = " << cos(num) << endl;
                break;

            case 3:
                cout << "Enter angle in degrees: ";
                cin >> degrees;

                if (cin.fail()) {
                    clearInput();
                    cout << "Invalid input!\n";
                    continue;
                }

                num = degrees * PI / 180;

                if (fabs(cos(num)) < 1e-10) {
                    cout << "Tan is undefined at this angle.\n";
                }
                else {
                    cout << "tan(" << degrees << ") = " << tan(num) << endl;
                }
                break;

            case 4:
                cout << "Enter number: ";
                cin >> num;

                if (cin.fail()) {
                    clearInput();
                    cout << "Invalid input!\n";
                    continue;
                }

                if (num <= 0) {
                    cout << "Number must be positive.\n";
                    continue;
                }

                cout << "log(" << num << ") = " << log(num) << endl;
                break;

            case 5:
                cout << "Enter number: ";
                cin >> num;

                if (cin.fail()) {
                    clearInput();
                    cout << "Invalid input!\n";
                    continue;
                }

                if (num < 0) {
                    cout << "Number cannot be negative.\n";
                    continue;
                }

                cout << "sqrt(" << num << ") = " << sqrt(num) << endl;
                break;

            case 6:
                cout << "Enter base: ";
                cin >> base;

                if (cin.fail()) {
                    clearInput();
                    cout << "Invalid base input!\n";
                    continue;
                }

                cout << "Enter exponent: ";
                cin >> exp;

                if (cin.fail()) {
                    clearInput();
                    cout << "Invalid exponent input!\n";
                    continue;
                }

                cout << base << " raised to " << exp
                     << " = " << pow(base, exp) << endl;
                break;

            case 0:
                cout << "Going back to main menu...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);
}

// Main function
int main() {
    int mainChoice;
    int authChoice;
    bool loggedIn = false;

    cout << "Welcome to the Secure Scientific Calculator!\n";

    while (!loggedIn) {
        cout << "\n1. Signup\n2. Login\nChoose an option: ";

        cin >> authChoice;

        if (cin.fail()) {
            clearInput();
            cout << "Invalid choice!\n";
            continue;
        }

        if (authChoice == 1)
            signup();

        else if (authChoice == 2)
            loggedIn = login();

        else
            cout << "Invalid choice!\n";
    }

    do {
        cout << "\n--- Scientific Calculator Menu ---\n";
        cout << "1. Basic Arithmetic\n";
        cout << "2. Scientific Functions\n";
        cout << "0. Exit\n";
        cout << "Choose: ";

        cin >> mainChoice;

        if (cin.fail()) {
            clearInput();
            cout << "Invalid input! Please enter a number.\n";
            continue;
        }

        switch (mainChoice) {

            case 1:
                basicArithmetic();
                break;

            case 2:
                scientificFunctions();
                break;

            case 0:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid choice. Try again.\n";
        }

    } while (mainChoice != 0);

    return 0;
}
