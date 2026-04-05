#include <iostream>
using namespace std;
struct Address {
    string street;
    string city;
    int postalCode;
};
class Hospital {
public:
    string name;
    Address location;
    Hospital(string n, string st, string c, int pc) {
        name = n;
        location.street = st;
        location.city = c;
        location.postalCode = pc;
    }
    void display() {
        cout << "Hospital Name: " << name << endl;
        cout << "Street: " << location.street << endl;
        cout << "City: " << location.city << endl;
        cout << "Postal Code: " << location.postalCode << endl;
    }
};
int main() {
    Hospital h1("Shalamar Hospital", "Main Road", "Lahore", 54000);
    h1.display();
    return 0;
}