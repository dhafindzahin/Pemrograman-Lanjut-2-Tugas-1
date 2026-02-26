//NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 3.4.2
#include <iostream>

int main() {
    int N;
    while (true) {
        std::cin >> N;
        if (N < 0 || N % 5 != 0) {
            continue;
        }
        std::cout << (N / 5) << std::endl;
    }
    return 0;
}