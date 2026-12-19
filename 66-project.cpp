#include <iostream>
#include <string>
using namespace std;

void checkStrength(string p) {
    bool upper = false, lower = false, digit = false, symbol = false;

    for (int i = 0; i < p.length(); i++) {
        char c = p[i];
        if (c >= 'A' && c <= 'Z') upper = true;
        else if (c >= 'a' && c <= 'z') lower = true;
        else if (c >= '0' && c <= '9') digit = true;
        else symbol = true;
    }

    int score = upper + lower + digit + symbol;
    if (p.length() >= 8) score++;
    if (p.length() >= 12) score++;

    if (score <= 2) cout << "Strength: WEAK" << endl;
    else if (score <= 4) cout << "Strength: MEDIUM" << endl;
    else cout << "Strength: STRONG" << endl;

    if (p.length() < 8) cout << "- Use at least 8 characters." << endl;
    if (!upper) cout << "- Add a capital letter." << endl;
    if (!lower) cout << "- Add a small letter." << endl;
    if (!digit) cout << "- Add a number." << endl;
    if (!symbol) cout << "- Add a symbol like @ # $ !" << endl;
}

string shift(string text, int key) {
    for (int i = 0; i < text.length(); i++) {
        if (text[i] >= 32 && text[i] <= 126) {
            text[i] = (text[i] - 32 + key) % 95 + 32;
        }
    }
    return text;
}

int main() {
    int choice, key;
    string text;

    do {
        cout << endl << "1. Check strength" << endl;
        cout << "2. Encrypt" << endl;
        cout << "3. Decrypt" << endl;
        cout << "4. Exit" << endl;
        cout << "Choose: ";
        cin >> choice;
        cin.ignore(10000, '\n');

        if (choice == 1) {
            cout << "Enter password: ";
            getline(cin, text);
            checkStrength(text);
        }
        else if (choice == 2) {
            cout << "Enter password: ";
            getline(cin, text);
            cout << "Enter key (1-50): ";
            cin >> key;
            cout << "Encrypted: " << shift(text, key) << endl;
        }
        else if (choice == 3) {
            cout << "Enter encrypted text: ";
            getline(cin, text);
            cout << "Enter key (1-50): ";
            cin >> key;
            cout << "Decrypted: " << shift(text, 95 - key) << endl;
        }
        else if (choice != 4) {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}