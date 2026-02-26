//NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 3.4.3
#include <iostream>

int main() {
    int N;
    while (true) {
        std::cin >> N;
        if (N < 0) {
            std::cout << "Goodbye!" << std::endl;
            break;
        }
        if (N % 5 != 0) {
            continue;
        }
        std::cout << (N / 5) << std::endl;
    }
    return 0;
}