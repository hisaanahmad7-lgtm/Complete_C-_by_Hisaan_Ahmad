// #include <iostream>
// #include <iomanip>

// using namespace std;


// class calc{
//     private:
//     int a;
//     int b;
//     char op;
//     public:

//     void getData(void);
//     // void setData(void);
//     void result(void);
// };

// void calc :: getData(void){
//     cout<<"Enter two number you wanna perform calculation!"<<endl;
//     cout<<"Enter 1st number: "<<endl;
//     cin>>a;
//     if(a<0){
//         cout<<"Value should B always in +ve..";
//         exit(0);
//     }
//     cout<<"Enter 2nd number: "<<endl;
//     cin>>b;
//     if(b<0){
//         cout<<"Value should B always in +ve..";
//         exit(0);
//     }
//     cout<<"Enter the oprator(+ , - , * , / , $) : "<<endl;
//     cin>>op;
// }
// // void calc :: setData(void){
// //     cin>>a>>b;
// // }
// void calc :: result(void){
//     if(op == '+'){
//         cout<<"Sum of "<<a<<" And "<<b<<" is : "<< a+b<<endl;
//     }
//     else if(op == '-'){
//         cout<<"Subtraction of "<<a<<" And "<<b<<" is : "<< a-b<<endl;
//     }
//     else if(op == '*'){
//         cout<<"Multiplication of "<<a<<" And "<<b<<" is : "<< a*b<<endl;
//     }
//     else if(op == '/'){
//         cout<<"Division of "<<a<<" And "<<b<<" is : "<< a/b<<endl;
//     }
//     else if(op == '%'){
//         cout<<"Reminder of "<<a<<" And "<<b<<" is : "<< a%b<<endl;
//     }
//     else{
//         cout<<"Incorrect value"<<endl;
//         exit(0);
//     }
    
// }



// int main() {

//     // int my_user;
//     // cout<<"Enter a number you wanna check divisible by 3 or not : ";
//     // cin>>my_user;

//     // if(!(my_user%3 == 0)){
//     //     cout<<"Num is not divisible by 3"<<endl;
//     // }
//     // else{
//     //     cout<<"Num is divisible by 3!";
//     // }
// //     return 0;
// // }


// // float q2 = 323.332;
// // bool q2 = true;

// // cout<<q2<<endl;
// // int alpha = int(q2);
// // cout<<alpha<<endl;
// // cout<<bool(q2);

// // char ww = 'B';
// // int aa = 55; 
// // cout<<aa<<ww;


// // int e_consumed;
// // cout<<"Enter the number of units you have cosumed :";
// // cin>>e_consumed;

// // float p_unit;
// // cout<<"Enter the price of 1 unit : ";
// // cin>>p_unit;

// // float t_bill = e_consumed * p_unit;
// // cout<<t_bill;

// // bool grater = e_consumed >= 5000;
// // cout<<grater;

// // bool less = e_consumed<=5000 || e_consumed<=0;
// // cout<<less;

// calc c1;
// c1.getData();
// // c1.setData();
// c1.result();
// cout<<"Yes";



// return 0;
// }


// #include <iostream>
// #include <iomanip>

// using namespace std;

// int main() {
//     int n;
//     cout << "Enter N: ";
//     cin >> n;

//     for (int i = 1; i <=n; i++){
//         for (int j = 0; j <= n - i; j++)
//         {
//             cout<<" ";
//         }

//         for (int k = 1; k <= 2 * i - 1; k++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
    
//     return 0;
// }

#include <iostream>
#include <iomanip>

using namespace std;

// void greetBirthDay(string name, int age) {
//     cout << "Happy Birthday, " << name << "! You are now " << age << " years old." << endl;
// }

int main() {

    string name;
    int year_of_birth;
    int month_of_birth;
    int day_of_birth;
    int chng_in_mnth = 0;


    cout<<"ENter your name: ";
    // cin>>name;
    getline(cin , name);
    cout<<"Enter your Date of Birth in year(2000______2010): ";
    cin>>year_of_birth;
    cout<<"Enter your Date of Birth in month(1______12): ";
    cin>>month_of_birth;
    cout<<"Enter your Date of Birth in day(1______31): ";
    int curent_year = 2026 - year_of_birth;
    chng_in_mnth = month_of_birth - 9;


    // cin>>year_of_birth>>month_of_birth>>day_of_birth;
    if(month_of_birth < 9){
        int temp = 12 - month_of_birth;
        chng_in_mnth = temp + 9;
        cout<<"It mean that your parents did it in "<<chng_in_mnth<<" months"<<endl;
    }
    // else if(month_of_birth == 9 && day_of_birth < 15){
    //     curent_year--;
    // }
    else{
        curent_year;
    
    cout<<"It mean that your parents did it in "<<chng_in_mnth<<" months"<<endl;
    }
    cout << "Happy Birthday, " << name << "! You are now " << curent_year << " years old." << endl;

    
    return 0;
}