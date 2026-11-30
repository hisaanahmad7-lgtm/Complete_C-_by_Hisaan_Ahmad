#include <iostream>
#include <iomanip>
#include<algorithm>
using namespace std;

int main() {
    // int n;
    // cout << "How many terms you need:  ";
    // cin >> n;
    
    // int previous = 0;
    // int count = 1; 

    // for(int i = 1 ; i < n ; i+=2){
    //     cout << previous << " " << count << " "; 
    //     previous = previous + count;
    //     count = previous + count;
    // }

    // if (n % 2 != 0) {
    //     cout << previous;
    //     cout << "\nFabo of given number is:" << previous;
    // } else {
    //     cout << "\nFabo of given number is:" << (count - previous); 
    // }




    int n;
    cout << "Kitne numbers enter karne hain? ";
    cin >> n;

    int arr[100];
    cout << "Numbers enter karo:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Library khud hi min aur max dhoond degi
    int minValue = *min_element(arr, arr + n);
    int maxValue = *max_element(arr, arr + n);

    cout << "Minimum value: " << minValue << endl;
    cout << "Maximum value: " << maxValue << endl;
    return 0;
}