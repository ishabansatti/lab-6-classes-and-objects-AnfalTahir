#include <iostream>
using namespace std;
class Book {
public:
    string title;
    string author;
    double price;
};
int main() {

    Book books[3];
    books[0] = {"C++ Basics", "Bjarne Stroustrup", 500.0};
    books[1] = {"Data Structures", "Mark Allen Weiss", 750.0};
    books[2] = {"Algorithms", "CLRS", 1200.0};
    for (int i = 0; i < 3; i++) {
        cout << "Book " << i + 1 << ":\n";
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "Price: " << books[i].price << endl;
        cout << "------------------------\n";
    }

    return 0;
}
