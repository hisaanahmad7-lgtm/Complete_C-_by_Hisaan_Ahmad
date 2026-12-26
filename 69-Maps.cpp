#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> marks;

    marks["Ali"] = 85;
    marks["Sara"] = 92;
    marks["Ahmed"] = 78;

    cout << "Sara's marks: " << marks["Sara"] << endl;

    marks["Ali"] = 90;

    // if (marks.find("Ahmed") != marks.end()) {
    //     cout << "Ahmed found with marks: " << marks["Ahmed"] << endl;
    // } else {
    //     cout << "Ahmed not found" << endl;
    // }

    marks.erase("Ahmed");

    cout << "All records:" << endl;
    for (auto item : marks) {
        cout << item.first << " : " << item.second << endl;
    }

    cout << "Total records: " << marks.size() << endl;






    map<string , int> EmployeeSalary;
    EmployeeSalary["Ali"] = 50000;
    EmployeeSalary["Sara"] = 60000;

    EmployeeSalary.insert(make_pair("Ahmed" , 70000));
    cout << "Employee Salaries:" << endl;
    for (const auto& employee : EmployeeSalary) {
        int exp;
    cout << "Enter the experience of the employee: ";
    cin >> exp;
        cout <<"The salary of " << employee.first << " is :" << employee.second << endl;
        if(exp > 5){
            cout<<"The employee "<<employee.first<<" is eligible for promotion"<<endl;
        }
        else{
            cout<<"The employee "<<employee.first<<" is not eligible for promotion"<<endl;
        }
        
    }


    return 0;
}