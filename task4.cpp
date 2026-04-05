#include <iostream>
using namespace std;
class Person {
public:
    string name;
    int age;
    Person() {
        name = "Unknown";
        age = 0;
    }
    Person(string n) {
        name = n;
        age = 0;
    }
    Person(string n, int a) {
        name = n;
        age = a;
    }
    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};
int main() {
    Person p1;
    p1.display();
    Person p2("Ali");
    p2.display();
    Person p3("Sara", 20);
    p3.display();
    return 0;
}