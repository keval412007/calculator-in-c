#include <iostream>
using namespace std;

// User Defined Functions
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
float divide(int a, int b) { return (float)a / b; }
int mod(int a, int b) { return a % b; }

int main() {
    int choice, a, b;

    while (true) {
        cout << "Press 1 for +" << endl;
        cout << "Press 2 for -" << endl;
        cout << "Press 3 for *" << endl;
        cout << "Press 4 for /" << endl;
        cout << "Press 5 for %" << endl;
        cout << "Press 0 for the exit" << endl << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 0) {
            break;
        }

        cout << "Enter the first number: ";
        cin >> a;
        cout << "Enter the second number: ";
        cin >> b;

        switch (choice) {
            case 1:
                cout << "Addition of " << a << " and " << b << " is " << add(a, b) << endl;
                break;
            case 2:
                cout << "Subtraction of " << a << " and " << b << " is " << sub(a, b) << endl;
                break;
            case 3:
                cout << "Multiplication of " << a << " and " << b << " is " << mul(a, b) << endl;
                break;
            case 4:
                if (b == 0)
                    cout << "Error! Division by zero not allowed." << endl;
                else
                    cout << "Division of " << a << " and " << b << " is " << divide(a, b) << endl;
                break;
            case 5:
                if (b == 0)
                    cout << "Error! Modulo by zero not allowed." << endl;
                else
                    cout << "Modulo of " << a << " and " << b << " is " << mod(a, b) << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }

        cout << endl;
    }

    return 0;
}
