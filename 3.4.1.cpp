// NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 3.4.1
#include <iostream>

int main() {
    int N;
    while (true) {
        std::cin >> N;
        std::cout << ((N >= 0 && N % 5 == 0) ? (N / 5) : -1) << std::endl;
    }
    return 0;
}