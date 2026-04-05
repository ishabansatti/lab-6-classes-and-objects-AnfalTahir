#include <iostream>
using namespace std;
class Rectangle {
public:
    double length;
    double width;
};
void compare(Rectangle a, Rectangle b) {
    double area1 = a.length * a.width;
    double area2 = b.length * b.width;
    if (area1 > area2) {
        cout << "Rectangle A has larger area: " << area1 << endl;
    } 
    else if (area2 > area1) {
        cout << "Rectangle B has larger area: " << area2 << endl;
    } 
    else {
        cout << "Both rectangles have equal area: " << area1 << endl;
    }
}
int main() {
    Rectangle r1, r2;
    r1.length = 5;
    r1.width = 4;
    r2.length = 6;
    r2.width = 3;
    compare(r1, r2);
    return 0;
}