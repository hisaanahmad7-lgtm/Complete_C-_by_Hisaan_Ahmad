#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    //Number repeate howmany times in array
    int myarr[] = {1, 2, 3, 2, 4, 2, 5, 1};
    for (int num = 1; num <= 5; num++) {
        int count = 0;

        for (int i = 0; i < 8; i++) {
            if (myarr[i] == num) {
                count++;
            }
        }

        cout << num << " = " << count << " times" << endl;
    }



// Sorting array in ascending order and descending order
    int arr[] = {14, 20, 2, 3, 40, 5};
    // sort(arr, arr + 6);
    // cout << "Sorted array (ascending): ";
    // for (int i = 0; i < 6; i++) {
    //     cout << arr[i] << " ";
    // }
    // cout << endl;


    // cout << "Greater to smaller: ";
    // for (int i = 5; i >= 0; i--) {
    //     cout << arr[i] << " ";
    // }
    // cout << endl;   


    for (int round = 0; round < 5; round++) {
        for (int i = 0; i < 5; i++) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
            }
        }
    }

    cout << "Small to large: ";
    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    cout << "Large to small: ";
    for (int i = 5; i >= 0; i--) {
        cout << arr[i] << " ";
    }


    cout<<endl;
    int newarr[] = {14, 20, 2, 3, 40, 5};
    sort(newarr, newarr + 6);
    // cout<<newarr[0]<<endl;
    for (int q = 5; q>=0; q--)
    {
        cout<<newarr[5]<<endl;
        // cout << newarr[q] << " ";
    }
    // cout<<newarr[0]<<endl;
    

    return 0;
}