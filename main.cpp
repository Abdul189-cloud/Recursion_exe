#include <iostream>
#include <limits>

using namespace std;

/* =========================
   Recursive Math Functions
   ========================= */

long long factorial(int n) {
    if (n == 0)
        return 1;                  // base case
    return n * factorial(n - 1);   // recursive step
}

int fibonacci(int n) {
    if (n == 0)
        return 0;                  // base case
    if (n == 1)
        return 1;                  // base case
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int sumDigits(int n) {
    if (n == 0)
        return 0;                  // base case
    return (n % 10) + sumDigits(n / 10);
}

/* =========================
   Tower of Hanoi
   ========================= */

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        cout << "Move disc 1 from " << source << " to " << destination << endl;
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxiliary);
    cout << "Move disc " << n << " from " << source << " to " << destination << endl;
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

/* =========================
   Input Validation Helper
   ========================= */

int getNonNegativeInt() {
    int value;
    while (true) {
        cin >> value;
        if (!cin.fail() && value >= 0)
            return value;

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a non-negative integer: ";
    }
}

/* =========================
   Main Menu
   ========================= */

int main() {
    int choice;

    do {
        cout << "\n--- Recursion Lab Menu ---\n";
        cout << "1. Calculate Factorial\n";
        cout << "2. Calculate Fibonacci Number\n";
        cout << "3. Calculate Sum of Digits\n";
        cout << "4. Solve Tower of Hanoi\n";
        cout << "5. Quit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
        case 1: {
            cout << "Enter a non-negative integer: ";
            int n = getNonNegativeInt();
            cout << "Factorial of " << n << " is " << factorial(n) << endl;
            break;
        }
        case 2: {
            cout << "Enter Fibonacci position: ";
            int n = getNonNegativeInt();
            cout << "Fibonacci(" << n << ") = " << fibonacci(n) << endl;
            break;
        }
        case 3: {
            cout << "Enter a non-negative integer: ";
            int n = getNonNegativeInt();
            cout << "Sum of digits: " << sumDigits(n) << endl;
            break;
        }
        case 4: {
            cout << "Enter number of discs (1–5): ";
            int n;
            while (true) {
                cin >> n;
                if (!cin.fail() && n >= 1 && n <= 5)
                    break;

                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Enter a number between 1 and 5: ";
            }

            towerOfHanoi(n, 'A', 'B', 'C');
            break;
        }
        case 5:
            cout << "Goodbye!\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}
