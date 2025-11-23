#include "Converter.h"

double Converter::celsiusToFahrenheit(double c) { return c*9/5 + 32; }
double Converter::celsiusToKelvin(double c) { return c + 273.15; }
double Converter::fahrenheitToCelsius(double f) { return (f-32)*5/9; }
double Converter::kelvinToCelsius(double k) { return k - 273.15; }
