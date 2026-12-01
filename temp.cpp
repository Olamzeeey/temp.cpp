#include <iostream>

int main() {
    double celsius;

    std::cout << "Enter temperature in Celsius: ";
    if (!(std::cin >> celsius)) {
        std::cerr << "Please enter a valid number.\n";
        return 1;
    }

    const double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    std::cout << celsius << " Celsius = " << fahrenheit << " Fahrenheit\n";

    return 0;
}