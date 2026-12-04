#include <iostream>
#include <iomanip>
#include<fstream>

using namespace std;

int main() {
    string myStr = "Hisaan Ahmad is a good boy and he is a good student";
    string myStrs = "Hisaan Ahmad is a good boy and he is a good student";
    string myStrss= "Hisaan Ahmad is a good boy and he is a good student";

    ofstream myFile("main.txt");

    myFile << myStr<<endl;
    myFile << myStrs<<endl;
    myFile << myStrss<<endl;
    
    myFile.close();


    string FetchStr;
    ifstream myFile1("main2.txt");
    while (myFile1 >> FetchStr) {
        cout << FetchStr << " ";
    }
    return 0;
}