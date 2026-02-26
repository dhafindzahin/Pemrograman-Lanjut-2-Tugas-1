// NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 3.2
#include <iostream>

int main() {
    int N;
    if (!(std::cin >> N) || N <= 0) return 0;

    double total = 0;
    int maks = -2147483648;
    int minm = 2147483647;

    for (int i = 0; i < N; ++i) {
        int angka;
        std::cin >> angka;
        total += angka;
        if (angka > maks) maks = angka;
        if (angka < minm) minm = angka;
    }

    std::cout << "Mean: " << total / N << std::endl;
    std::cout << "Max: " << maks << std::endl;
    std::cout << "Min: " << minm << std::endl;
    std::cout << "Range: " << maks - minm << std::endl;

    return 0;
}