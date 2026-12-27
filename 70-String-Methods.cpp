#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello World";
    string name = "Muhammad Hisaan Ahmad";
    name.replace(7 , 5 , "Ali");
    cout<<"The name after replacing is : "<<name<<endl;

    cout << "Length: " << s.length() << endl;
    cout << "At 0: " << s.at(0) << endl;
    cout << "Substr: " << s.substr(0, 5) << endl;
    cout << "Find: " << s.find("World") << endl;
    cout << "Compare: " << s.compare("Hello World") << endl;

    s.append("!");
    cout << "Append: " << s << endl;

    s.insert(5, ",");
    cout << "Insert: " << s << endl;

    s.replace(7, 5, "Ali");
    cout << "Replace: " << s << endl;

    s.erase(5, 1);
    cout << "Erase: " << s << endl;

    s = "";
    cout << "Empty: " << s.empty() << endl;

    return 0;
}