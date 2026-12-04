#include <iostream>
#include <iomanip>
#include<fstream>

using namespace std;

int main() {
    
    ofstream myFile("main.txt");
    string name;
    cout<<"Eneter your name: ";
    getline(cin,name);
    myFile<<"My name is: "<<name;
    myFile.close();


    return 0;
}