#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
    virtual ~Animal() {}
    // virtual void display() = 0;   code will not run pure virtual function must be Define...
    void not_compulsury(){}
    virtual void mysound(){}
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }

    void mysound(){
        cout << "Dog barks Again && Again..." << endl;
    }
    void not_compulsury(void){
        cout<<"Yes i am not Compulsory..";
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal* a1 = new Dog();
    Animal* a2 = new Cat();

    a1->sound();
    a1->mysound();
    a1->not_compulsury();
    a2->sound();

    delete a1;
    delete a2;
    return 0;
}