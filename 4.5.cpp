// NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 4.5
#include <iostream>

int main() {
    int n;
    std::cout << "Enter a number (0-10): ";
    std::cin >> n;

    switch (n) {
        case 0:
        case 1: std::cout << "Factorial: 1" << std::endl; break;
        case 2: std::cout << "Factorial: 2" << std::endl; break;
        case 3: std::cout << "Factorial: 6" << std::endl; break;
        case 4: std::cout << "Factorial: 24" << std::endl; break;
        case 5: std::cout << "Factorial: 120" << std::endl; break;
        case 6: std::cout << "Factorial: 720" << std::endl; break;
        case 7: std::cout << "Factorial: 5040" << std::endl; break;
        case 8: std::cout << "Factorial: 40320" << std::endl; break;
        case 9: std::cout << "Factorial: 362880" << std::endl; break;
        case 10: std::cout << "Factorial: 3628800" << std::endl; break;
        default:
            if (n < 0) std::cout << "Negative input is invalid." << std::endl;
            else std::cout << "Input beyond hardcoded range." << std::endl;
            break;
    }
    return 0;
}

/**
Pertimbangan Input Tambahan: 
Selain nilai negatif dan overflow, beberapa tipe input lain yang harus diperhitungkan mencakup:

    Karakter Non-Numerik: Jika pengguna memasukkan huruf, aliran input std::cin akan memasuki status gagal (fail state), yang memerlukan pembersihan buffer.

    Bilangan Pecahan (Floating Point): Karena faktorial secara tradisional didefinisikan untuk bilangan bulat, input pecahan harus ditangani baik melalui pembulatan atau penolakan eksplisit.

    Limitasi Tipe Data: Meskipun menggunakan double atau long long, tetap ada batas atas absolut (seperti 170! untuk double) di mana hasil akan direpresentasikan sebagai Infinity. */