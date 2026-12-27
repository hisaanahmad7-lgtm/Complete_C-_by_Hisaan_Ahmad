#include <iostream>
#include <algorithm>
#include<climits>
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

    //Finding greater and smaller Number in array
    cout<<endl;
    int newarr[] = {14, 20, 2, 3, 40, 5};
    sort(newarr, newarr + 6);
    for (int q = 5; q>=0; q--)
    {
        cout<<newarr[5]<<endl;
    }






int arrss[] = {14, 20, 2, 3, 40, 5};

    for (int i = 0; i < 3; i++) {
        int temp = arrss[i];
        arrss[i] = arrss[5 - i];
        arrss[5 - i] = temp;
    }

    cout << "Reverse array: ";
    for (int i = 0; i < 6; i++) {
        cout << arrss[i] << " ";
    }




    string num;
    cout << "Enter a number: ";
    cin >> num;

    string ulta = num;
    reverse(ulta.begin(), ulta.end());

    if (num == ulta) {
        cout << "Num is palindrome";
    } else {
        cout << "Not palindrome";
    }




    int n;
    int ultraarr[100];

    cout << "Enter array size (1 to 100): ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Invalid size";
        return 0;
    }
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> ultraarr[i];
    }
    if (n % 2 == 1) {
        cout << "Center number: " << ultraarr[n / 2];
    } else {
        cout << "Center numbers: " << ultraarr[n / 2 - 1] << " and " << ultraarr[n / 2];
    }




    int myarr2[] = {14, 20, 2, 3, 40, 5};
    int sum = 0;
    int avg = 0;
    for(int l = 0 ; l<=5; l++)
    {
        sum = sum + myarr2[l];
    }
    avg = sum / 6;
    cout << "Sum: " << sum << endl;
    cout << "Average: " << avg << endl;





    int largest = arr[0];
    int NewGoodArray[] = {14, 20, 2, 3, 40, 5, 11, 12 , 77 , 88 , 99 , 100};
    for(int x = 0 ; x<=11 ; x++){
        if(NewGoodArray[x] > largest){
            largest = NewGoodArray[x];
        }
    }
    int second = INT_MIN;
        for (int i = 0; i < 10; i++) {
            if (NewGoodArray[i] != largest && NewGoodArray[i] > second) {
                second = NewGoodArray[i];
            }
        }
    cout << "Largest number in array: " << largest << endl;
    cout << "Second largest number in array: " << second << endl;



    
    int againarr[10] = {0}, x, position = 0;

    cout << "Enter 10 integers: ";
    for (int i = 0; i < 10; i++) {
        cin >> x;
        if (x != 0) 
            againarr[position++] = x;
    }
    cout << "Updated array: ";
    for (int i = 0; i < 10; i++) cout << againarr[i] << " ";






    int Hisaan_arr[11];
    int Hisaan_sum = 0;
    cout << "Enter 11 different numbers from 1 to 12: ";
    for (int i = 0; i < 11; i++) {
        cin >> Hisaan_arr[i];
        Hisaan_sum += Hisaan_arr[i];
    }
    cout << "Missing number: " << 78 - Hisaan_sum << endl;





    int Num_arr[10];
    int index;
    cout << "Enter 10 integers: ";
    for (int i = 0; i < 10; i++) {
        cin >> Num_arr[i];
    }

    cout << "Enter index (0 to 9): ";
    cin >> index;

    if (index >= 0 && index < 10) {
        cout << "Value at index " << index << " is: " << Num_arr[index] << endl;
    } else {
        cout << "Invalid index" << endl;
    }




    int Great_arr[10];
    int value;
    bool found = false;

    cout << "Enter 10 integers: ";
    for (int i = 0; i < 10; i++) {
        cin >> Great_arr[i];
    }

    cout << "Enter value to find: ";
    cin >> value;

    for (int i = 0; i < 10; i++) {
        if (Great_arr[i] == value) {
            cout << "Value found at index: " << i << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Value not found" << endl;
    }
    return 0;
}