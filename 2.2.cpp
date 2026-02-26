// NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 2.2
#include <iostream>

int main() {
    int n;
    std::cin >> n;

    if (n >= 0) {
        for (int i = 0; i < n; ++i) {
            std::cout << "Hello, World!" << std::endl;
        }

        int j = 0;
        while (j < n) {
            std::cout << "Hello, World!" << std::endl;
            j++;
        }

        int k = 0;
        if (n > 0) {
            do {
                std::cout << "Hello, World!" << std::endl;
                k++;
            } while (k < n);
        }
    }

    return 0;
}