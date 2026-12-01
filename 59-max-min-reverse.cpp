#include <iostream>
#include <iomanip>
#include<algorithm>
using namespace std;

int main() {
    int n;
    cout << "How many terms you need:  ";
    cin >> n;
    
    int previous = 0;
    int count = 1; 

    for(int i = 1 ; i < n ; i+=2){
        cout << previous << " " << count << " "; 
        previous = previous + count;
        count = previous + count;
    }

    if (n % 2 != 0) {
        cout << previous;
        cout << "\nFabo of given number is:" << previous;
    } else {
        cout << "\nFabo of given number is:" << (count - previous); 
    }




    int nn;
    cout << "How many numbers you want to Enter? ";
    cin >> nn;

    int arr[100];
    cout << "Enter the number:" << endl;
    for (int i = 0; i < nn; i++) {
        cin >> arr[i];
    }

    int minValue = *min_element(arr, arr + nn);
    int maxValue = *max_element(arr, arr + nn);
    reverse(arr , arr + nn);


    for (int i = 0; i <= nn; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Minimum value: " << minValue << endl;
    cout << "Maximum value: " << maxValue << endl;
    return 0;
}