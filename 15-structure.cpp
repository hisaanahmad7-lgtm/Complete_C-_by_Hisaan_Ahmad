#include <iostream>
#include <iomanip>

using namespace std;

typedef struct {
    int age;
    float salary;
    char grade;
} Employee;

struct student{
    string name;
    int age;
    int DOB;
    char grade;
};


struct library{
    string book_name;
    string author_name;
    int book_id;
    int price;
};
int main() {
    // Employee hisaans;
    // Employee my_hisaan;
    // hisaans.age = 20;
    // hisaans.salary = 100;
    // hisaans.grade = 'A';

    // my_hisaan.age = 2000;
    // my_hisaan.salary = 1000000;
    // my_hisaan.grade = 'b';
    Employee  a1;
    a1.age = 20;
    a1.salary = 100;
    a1.grade = 'A';
    cout << "The age of emp1 is : " << a1.age << endl;
    cout<< "The salary of emp1 is : " << a1.salary << endl;
    cout<< "The grade of Emp1 is : " << a1.grade << endl;
    cout<<endl;

    Employee hisaans = {2000, 1000000, 'b'};
    Employee my_hisaan = {22, 50000, 'A'};
    
    cout << "The age of emp1 is : " << hisaans.age << endl; 
    cout<< "The salary of emp1 is : " << hisaans.salary << endl; 
    cout<< "The grade of Emp1 is : " << hisaans.grade << endl;

cout<<endl;
    cout << "The age of emp2 is : " << my_hisaan.age << endl; 
    cout<< "The salary of emp2 is : " << my_hisaan.salary << endl; 
    cout<< "The grade of Emp2 is : " << my_hisaan.grade << endl;


    struct student s1;
    cout<<"Enter your name , age , DOB , grade : "<<endl;
    cin>>s1.name>>s1.age>>s1.DOB>>s1.grade;

    cout<<"The name of student is "<<s1.name<<" The age of student is "<<s1.age<<" The year of DOB of student is "<<s1.DOB<<" And finally the grade of student is "<<s1.grade<<endl;


    library l1;
    cout<<"Enter the book name , author name , book id , price : "<<endl;
    cin>>l1.book_name>>l1.author_name>>l1.book_id>>l1.price;
    cout<<"The book name is "<<l1.book_name<<" The author name is "<<l1.author_name<<" The book id is "<<l1.book_id<<" And finally the price of book is "<<l1.price<<endl;
    return 0;
}