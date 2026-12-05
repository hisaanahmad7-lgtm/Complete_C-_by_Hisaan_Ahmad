#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class Calculator {
private:
    int firstNumber;
    int secondNumber;
    char operation;

public:
    void getData();
    void showResult();
};

void Calculator::getData() {
    cout << "Enter two numbers for calculation." << endl;

    cout << "Enter the first number: ";
    cin >> firstNumber;

    cout << "Enter the second number: ";
    cin >> secondNumber;

    cout << "Enter an operator (+, -, *, /, %): ";
    cin >> operation;
}

void Calculator::showResult() {
    if (operation == '+') {
        cout << "Sum: " << firstNumber + secondNumber << endl;
    } else if (operation == '-') {
        cout << "Difference: " << firstNumber - secondNumber << endl;
    } else if (operation == '*') {
        cout << "Product: " << firstNumber * secondNumber << endl;
    } else if (operation == '/') {
        if (secondNumber == 0) {
            cout << "Division by zero is not allowed." << endl;
        } else {
            cout << "Quotient: " << fixed << setprecision(2)
                 << static_cast<double>(firstNumber) / secondNumber << endl;
        }
    } else if (operation == '%') {
        if (secondNumber == 0) {
            cout << "Division by zero is not allowed." << endl;
        } else {
            cout << "Remainder: " << firstNumber % secondNumber << endl;
        }
    } else {
        cout << "Incorrect operator." << endl;
    }
}

void checkDivisibilityByThree() {
    int number;

    cout << "Enter a number to check divisibility by 3: ";
    cin >> number;

    if (number % 3 == 0) {
        cout << "The number is divisible by 3." << endl;
    } else {
        cout << "The number is not divisible by 3." << endl;
    }
}

void calculateElectricityBill() {
    int unitsConsumed;
    double pricePerUnit;

    cout << "Enter the number of units consumed: ";
    cin >> unitsConsumed;

    cout << "Enter the price of one unit: ";
    cin >> pricePerUnit;

    double totalBill = unitsConsumed * pricePerUnit;

    cout << "Total electricity bill: " << fixed << setprecision(2)
         << totalBill << endl;
}

void printStarPattern() {
    int height;

    cout << "Enter the pattern height: ";
    cin >> height;

    for (int row = 1; row <= height; row++) {
        for (int space = 0; space < height - row; space++) {
            cout << " ";
        }

        for (int star = 1; star <= 2 * row - 1; star++) {
            cout << "*";
        }

        cout << endl;
    }
}

void printBirthdayMessage() {
    string name;
    int birthYear;
    int birthMonth;
    int birthDay;

    cout << "Enter your name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter your birth year: ";
    cin >> birthYear;

    cout << "Enter your birth month: ";
    cin >> birthMonth;

    cout << "Enter your birth day: ";
    cin >> birthDay;

    int currentYear = 2026;
    int age = currentYear - birthYear;

    cout << "Happy Birthday, " << name << ". You are " << age
         << " years old." << endl;
}

void demonstratePointer() {
    int number = 22;
    int *pointer = &number;

    cout << "The value is: " << number << endl;
    cout << "The pointer value is: " << *pointer << endl;
    cout << "The memory address is: " << pointer << endl;
}

int main() {
    Calculator calculator;
    calculator.getData();
    calculator.showResult();

    checkDivisibilityByThree();
    calculateElectricityBill();
    printStarPattern();
    printBirthdayMessage();
    demonstratePointer();

    return 0;
}