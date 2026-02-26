// NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 3.3
#include <iostream>

int main() {
    int N;
    std::cin >> N;

    int cacah = 0;
    int angka = 2;
    while (cacah < N) {
        bool prima = true;
        for (int i = 2; i * i <= angka; ++i) {
            if (angka % i == 0) {
                prima = false;
                break;
            }
        }
        if (prima) {
            std::cout << angka << std::endl;
            cacah++;
        }
        angka++;
    }

    return 0;
}