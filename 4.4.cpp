// NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 4.4
#include <iostream>

int main() {
    long long input;
    if (!(std::cin >> input) || input < 0) {
        std::cout << "Factorial is not defined for negative numbers." << std::endl;
        return 1;
    }

    double accumulator = 1.0;
    for (long long i = 1; i <= input; ++i) {
        accumulator *= i;
    }

    std::cout << "The factorial of " << input << " is " << accumulator << std::endl;

    return 0;
}