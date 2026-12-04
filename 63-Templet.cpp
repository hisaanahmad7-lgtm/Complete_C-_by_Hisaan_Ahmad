#include <iostream>
#include <iomanip>

using namespace std;


/*
in python we use *args and **kwargs to pass variable number of arguments to a function. In C++, we can achieve similar functionality using variadic templates. Variadic templates allow us to define functions that can take a variable number of arguments of different types.*/


template <typename T>
T sum_of_Two_numbers(T a, T b) {
    return a + b;
}

template <typename T1 , typename U1>
void display(T1 a, U1 b) {
    cout << "1st number is: " << a << "2nd number is: " << b << endl;
}

int main() {


    cout<<"The sum of two numbers is: "<<sum_of_Two_numbers(5.99, 10.99)<<endl;
    display(5.99, 10.99);
    display(5, "Hisaan Ahmad");
    return 0;
}