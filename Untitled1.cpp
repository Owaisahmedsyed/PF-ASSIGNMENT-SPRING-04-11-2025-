#include <iostream>
#include <cmath>
using namespace std;

// Function Declarations
int add(int x, int y);
int subtract(int x, int y);
int multiply(int x, int y);
float divide(int x, int y);
int mod(int x, int y);
float squareRoot(float x);
float squareNum(float x);
float percent(float x, float y);
float avg(float x, float y);
int factorial(int x);

// Function to get an odd number
int getOddNumber(string text) {
    int num;
    do {
        cout << text;
        cin >> num;
        if (num % 2 == 0)
            cout << "⚠️ Please enter an ODD number only.\n";
    } while (num % 2 == 0);
    return num;
}

int main() {
    int a, b, choice;
    char again;

    do {
        cout << "\n=========== SIMPLE CALCULATOR ===========" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Modulus" << endl;
        cout << "6. Square Root" << endl;
        cout << "7. Square" << endl;
        cout << "8. Percentage" << endl;
        cout << "9. Average" << endl;
        cout << "10. Factorial" << endl;
        cout << "=========================================" << endl;

        cout << "Select an option (1–10): ";
        cin >> choice;
        cout << endl;

        switch (choice) {
            case 1:
                a = getOddNumber("Enter first odd number: ");
                b = getOddNumber("Enter second odd number: ");
                cout << "Sum = " << add(a, b) << endl;
                break;

            case 2:
                a = getOddNumber("Enter first odd number: ");
                b = getOddNumber("Enter second odd number: ");
                cout << "Difference = " << subtract(a, b) << endl;
                break;

            case 3:
                a = getOddNumber("Enter first odd number: ");
                b = getOddNumber("Enter second odd number: ");
                cout << "Product = " << multiply(a, b) << endl;
                break;

            case 4:
                a = getOddNumber("Enter first odd number: ");
                b = getOddNumber("Enter second odd number: ");
                if (b != 0)
                    cout << "Quotient = " << divide(a, b) << endl;
                else
                    cout << "❌ Division by zero not allowed." << endl;
                break;

            case 5:
                a = getOddNumber("Enter first odd number: ");
                b = getOddNumber("Enter second odd number: ");
                cout << "Remainder = " << mod(a, b) << endl;
                break;

            case 6:
                a = getOddNumber("Enter an odd number: ");
                cout << "Square Root = " << squareRoot(a) << endl;
                break;

            case 7:
                a = getOddNumber("Enter an odd number: ");
                cout << "Square = " << squareNum(a) << endl;
                break;

            case 8:
                a = getOddNumber("Enter obtained marks (odd number): ");
                b = getOddNumber("Enter total marks (odd number): ");
                cout << "Percentage = " << percent(a, b) << "%" << endl;
                break;

            case 9:
                a = getOddNumber("Enter first odd number: ");
                b = getOddNumber("Enter second odd number: ");
                cout << "Average = " << avg(a, b) << endl;
                break;

            case 10:
                a = getOddNumber("Enter an odd number: ");
                cout << "Factorial = " << factorial(a) << endl;
                break;

            default:
                cout << "❌ Invalid selection. Please choose between 1 and 10." << endl;
        }

        cout << "\nWould you like to perform another operation? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\nThank you ! " << endl;
    return 0;
}

// Function Definitions
int add(int x, int y) { return x + y; }
int subtract(int x, int y) { return x - y; }
int multiply(int x, int y) { return x * y; }
float divide(int x, int y) { return static_cast<float>(x) / y; }
int mod(int x, int y) { return x % y; }
float squareRoot(float x) { return sqrt(x); }
float squareNum(float x) { return x * x; }
float percent(float x, float y) { return (x / y) * 100; }
float avg(float x, float y) { return (x + y) / 2; }
int factorial(int x) {
    int fact = 1;
    for (int i = 1; i <= x; i++)
        fact *= i;
    return fact;
}
