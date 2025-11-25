#include <iostream>
using namespace std;

void celsiusToFahrenheit() {
    double c;
    cout << "Enter temperature in Celsius: ";
    cin >> c;
    double f = (c * 9/5) + 32;
    cout << "Temperature in Fahrenheit: " << f << "°F\n";
}

void fahrenheitToCelsius() {
    double f;
    cout << "Enter temperature in Fahrenheit: ";
    cin >> f;
    double c = (f - 32) * 5/9;
    cout << "Temperature in Celsius: " << c << "°C\n";
}

int main() {
    int choice;

    cout << "Temperature Converter\n";
    cout << "1. Celsius to Fahrenheit\n";
    cout << "2. Fahrenheit to Celsius\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        celsiusToFahrenheit();
    } else if (choice == 2) {
        fahrenheitToCelsius();
    } else {
        cout << "Invalid choice!\n";
    }

    return 0;
}
