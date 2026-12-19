#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    while(true) {
        int choice;
        cout<<"Enter 1 to check strength, 2 to encrypt, 3 to decrypt, 4 to exit: ";
        cin >> choice;
        if(choice == 4){
            cout<<"You are exitting the program...."<<endl;
            exit(0);
        }
        else{
            if(choice == 1){
                string password;
                cout << "Enter your password: ";
                cin >> password;
                if(password.length() < 8) {
                    for(int i = 0; i < 8 - password.length(); i++) {
                        cout << "Password is too short. Adding '*' to make it 8 characters." << endl;
                        while(password.length() <8) {
                            password += '*';
                        }
                        cout<<"Your password is now: "<<password<<endl;
                    }
                }
                else if (password.length() >=8 && password.length() < 12) {
                    cout << "Password is of medium strength." << endl;
                    while(password.length() <8) {
                            password += '*';
                        }
                        cout<<"Your password is now: "<<password<<endl;
                }
                else {
                    cout << "Password is strong." << endl;
                    while(password.length() <8) {
                            password += '*';
                        }
                        cout<<"Your password is now: "<<password<<endl;
                }
                cout << "Final password: " << password << endl;
            }
            else if (choice == 2){
                string password;
                cout << "Enter your password: ";
                cin >> password;
                for(int i = 0; i < password.length(); i++) {
                    password[i] = password[i] + 1000 % 256;
                }
                cout << "Encrypted password: " << password << endl;
            }
            else if(choice == 3){
                string password;
                cout << "Enter your encrypted password: ";
                cin >> password;
                for(int i = 0; i < password.length(); i++) {
                    password[i] = password[i] - 1000 % 256;
                }
                cout << "Decrypted password: " << password << endl;
            }
            else{
                cout<<"Invalid choice. Please enter a valid option."<<endl;
            }
        }
    }
    return 0;
}