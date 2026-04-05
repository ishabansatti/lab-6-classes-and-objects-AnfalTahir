#include <iostream>
using namespace std;
class Temperature {
private:
    double celsius;
public:
    Temperature(double c) {
        setCelsius(c); // reuse validation
    }
    void setCelsius(double c) {
        if (c < -273.15) {
            cout << "Invalid temperature! Below absolute zero.\n";
        } else {
            celsius = c;
        }
    }
    double getCelsius() const {
        return celsius;
    }
    double getFahrenheit() const {
        return (celsius * 9/5) + 32;
    }
    double getKelvin() const {
        return celsius + 273.15;
    }
};
int main() {
    Temperature temp(25);  // valid initial value
    temp.setCelsius(-300); // invalid attempt
    cout << "Celsius: " << temp.getCelsius() << endl;
    cout << "Fahrenheit: " << temp.getFahrenheit() << endl;
    cout << "Kelvin: " << temp.getKelvin() << endl;
    return 0;
}