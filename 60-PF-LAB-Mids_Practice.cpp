#include <iostream>
using namespace std;

int main() {
    // Simple Loop Questions

    // 1. Print numbers from 1 to N
    int n;
    cout << "Enter N: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << i << " ";
    }
    cout << endl;

    // 2. Find the sum of numbers from 1 to N
    cout << "Enter N: ";
    cin >> n;

    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    cout << "Sum: " << sum << endl;

    // 3. Calculate the factorial of N
    cout << "Enter N: ";
    cin >> n;

    long long factorial = 1;
    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }
    cout << "Factorial: " << factorial << endl;

    // 4. Count the digits in an integer
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    int digits = 0;
    int temp = number;
    if (number == 0) {
        digits = 1;
    } else {
        if (temp < 0) {
            temp = -temp;
        }

        while (temp > 0) {
            temp /= 10;
            digits++;
        }
    }
    cout << "Number of digits: " << digits << endl;

    // 5. Print the Fibonacci sequence up to N terms
    int terms;
    cout << "Enter number of terms: ";
    cin >> terms;
    

    int first = 0, second = 1;
    for (int i = 1; i <= terms; i++) {
        cout << first << " ";
        int next = first + second;
        first = second;
        second = next;
    }
    cout << endl;

    // Nested Loop Questions

    // 6. Print a right triangle pattern
    cout << "Enter pattern rows: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    // 7. Print a multiplication table from 1 to N
    cout << "Enter table limit: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= 10; j++) {
            cout << i << " x " << j << " = " << i * j << endl;
        }
        cout << endl;
    }

    // 8. Print a square matrix using row and column numbers
    cout << "Enter matrix size: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << i * j << "\t";
        }
        cout << endl;
    }

    // 9. Print all prime numbers from 1 to N
    cout << "Enter N: ";
    cin >> n;

    cout << "Prime numbers: ";
    for (int i = 2; i <= n; i++) {
        bool isPrime = true;

        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << i << " ";
        }
    }
    cout << endl;

    // 10. Print a number pyramid
    cout << "Enter pyramid rows: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int space = 1; space <= n - i; space++) {
            cout << " ";
        }

        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}