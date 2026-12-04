#include <iostream>
#include <iomanip>
#include<fstream>

using namespace std;

// Ofline is used to write txt in file && ifline id used to read txt from file. 
int main() {
    string myStr = "Hisaan Ahmad is a good boy and he is a good student...";
    string myStrs = "Hisaan Ahmad is a good boy and he is a good student";
    string myStrss= "Hisaan Ahmad is a good boy and he is a good student";

    ofstream myFile("main.txt");

    if(!myFile) {
        cout << "File not created";
        return 0;
    }

    myFile << myStr<<endl;
    myFile << myStrs<<endl;
    myFile << myStrss<<endl;
    
    myFile.close();


    string FetchStr;
    ifstream myFile1("main2.txt");

    // we can also use getLine function instead of while loop
    // getline(myFile1, FetchStr); 

    while (myFile1 >> FetchStr) {
        cout << FetchStr << " ";
    }
    return 0;
}