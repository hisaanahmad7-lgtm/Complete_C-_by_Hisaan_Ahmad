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


    // for (int i = num_of_rows; i >= 1; i--) {
    //     for (char j = 'a'; j <= i+'a'-1; j++) {
    //         cout << j;
    //     }
    //     cout<<endl;
    // }

    // int n;
    // cout<<"Enter a number:";
    // cin>>n;

    // for (int i = n; i >= 1; i--)
    // {
    //     for (int j = 1; j < n-i; j++)
    //     {
    //     cout<<" ";
    //     }
    //     for (int k = 1; k <= 2*i-1; k++)
    //     {
    //         cout<<"*";
    //     }
    //     cout<<endl;
        
    // }

    int num[10];
    int index;
    cout<<"Enter the index of the array you want to access"<<endl;
    cin>>index;
    cout<<"ENter the values of the array"<<endl;
    for (int i = 0; i < 10; i++)
    {
        cin>>num[i];
    }
    cout<<"The values of the array are:"<<endl;
    for (int i = 0; i < 10; i++)
    {
        
        cout<<num[i]<<" ";
    }
    return 0;
}