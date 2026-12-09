#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int num_of_rows = 5;
    // for (int i = 1; i <= num_of_rows; i++) {
    //     for (char j = 'a'; j <= i+'a'-1; j++) {
    //         cout << j;
    //     }
    //     cout<<endl;
    // }


    for (int i = num_of_rows; i >= 1; i--) {
        for (char j = 'a'; j <= i+'a'-1; j++) {
            cout << j;
        }
        cout<<endl;
    }
    return 0;
}