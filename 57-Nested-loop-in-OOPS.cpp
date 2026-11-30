#include <iostream>
#include <iomanip>

using namespace std;

class pattern{
    public:
    int n;

    void getData(void){
        cout<<"Enter value: ";
        cin>>n;
    }

    void setData(void){
        for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            cout << " ";
        }
        for (int j = i; j >= 1; j--) {
            cout << j;
        }
        for (int k = 2; k <= i; k++) {
            cout << k;
        }
        cout << endl;
    }

    for (int i = n; i>=1; i--) {
        for (int s = 1; s <= n - i; s++) {
            cout << " ";
        }
        for (int j = i; j >= 1; j--) {
            cout << j;
        }
        for (int k = 2; k <= i; k++) {
            cout << k;
        }
        cout << endl;
    }
    }
};

int main() {
    
    pattern p1;
    p1.getData();
    p1.setData();
    return 0;
}