#include <iostream>
#include "Converter.h"
using namespace std;

int main() {
    int choice;
    double temp;
    cout << "--- Temperature Converter ---\n";
    cout << "1. Celsius to Fahrenheit\n2. Celsius to Kelvin\n";
    cout << "3. Fahrenheit to Celsius\n4. Kelvin to Celsius\n";
    cout << "Enter choice: ";
    cin >> choice;
    cout << "Enter temperature: ";
    cin >> temp;

    switch(choice) {
        case 1: cout << temp << "C = " << Converter::celsiusToFahrenheit(temp) << "F\n"; break;
        case 2: cout << temp << "C = " << Converter::celsiusToKelvin(temp) << "K\n"; break;
        case 3: cout << temp << "F = " << Converter::fahrenheitToCelsius(temp) << "C\n"; break;
        case 4: cout << temp << "K = " << Converter::kelvinToCelsius(temp) << "C\n"; break;
        default: cout << "Invalid choice\n";
    }
    return 0;
}

