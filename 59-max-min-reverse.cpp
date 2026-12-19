#include <iostream>
#include <iomanip>
#include<algorithm>
using namespace std;

int main() {
    int n;
    cout << "How many terms you need: ";
    cin >> n;

    int first = 0, second = 1, nextTerm;

    for (int i = 1; i <= n; i++) {
        cout << first << " ";
        nextTerm = first + second;
        first = second;
        second = nextTerm;
    }

    if (n > 0) {
        cout << "\nFabo of given number is: " << first;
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