#include <iostream>

double celsiusToFahrenheit(double celsius) {
    return celsius * 9.0 / 5.0 + 32.0;
}

int main() {
    double celsius;
    std::cout << "Enter temperature in Celsius: ";

    if (!(std::cin >> celsius)) {
        std::cout << "Invalid input. Please enter a number.\n";
        return 1;
    }

    std::cout << celsius << " C = " << celsiusToFahrenheit(celsius) << " F\n";
    return 0;
}
