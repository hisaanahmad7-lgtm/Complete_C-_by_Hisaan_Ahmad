#include<iostream>
using namespace std;

int main(){
    int q1 = 212;
    int q2 = 65;
    cout<<"Enter the values..."<<endl;
    cout<<"The sum of " <<q1 << " And " <<q2<< " is : "<<q1 + q2 <<endl;
    cout<<"Code executed successfuly";

    float genAlpha;
    float genBeta;
    cout<<"Entrer two floating values"<<endl;
    cin>>genAlpha>>genBeta;
    cout<<"The sum of " <<genAlpha<<" And "<<genBeta<<" is : "<<genAlpha - genBeta<<endl;

    char a1;
    char a2;
    cout<<"Enter 2 values";
    cin>>a1>>a2;
    cout<<"The given char is "<<a1 + a2<<endl;
    // return 0;



    double x1;
    double x2;
    cout<<"Enter Extra large 2 values like this (63746738462 , 64346386487)"<<endl;
    cin>>x1>>x2;
    cout<<"The given char is "<<x1 + x2<<endl;
    return 0;
}