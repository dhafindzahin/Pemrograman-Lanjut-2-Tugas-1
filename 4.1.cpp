// NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 4.1
#include <iostream>

using namespace std;

int main() {
    short number;
    cout << "Enter a number: ";
    cin >> number;
    
    int accumulator = 1;
    for(; number > 0; accumulator *= number--);
    
    cout << "The factorial of " << number << " is " << accumulator << "\n";
    
    return 0;
}
/**
Analisis Kerusakan Program I (Input Negatif): Apabila pengguna memasukkan nilai -1, kondisi pada struktur perulangan number > 0 akan segera bernilai false pada iterasi pertama bagi beberapa sistem, namun pada kode sumber asli, jika logika tidak menangani batas bawah, program mungkin tidak menghasilkan nilai yang valid secara matematis karena faktorial hanya terdefinisi untuk bilangan bulat non-negatif. Secara teknis, perbaikan dilakukan dengan menyisipkan kondisi terminasi atau validasi input sebelum memasuki fase komputasi.

Analisis Kerusakan Program II (Integer Overflow): 
Fenomena integer overflow merupakan kendala utama saat menghitung faktorial dari angka yang lebih besar. Faktorial tumbuh secara eksponensial; sebagai contoh, nilai 25! jauh melampaui kapasitas representasi numerik tipe data int 32-bit maupun short. Ketika nilai hasil perhitungan melebihi batas maksimum bit yang tersedia, nilai tersebut akan "terlipat" kembali ke batas minimum, menghasilkan angka negatif atau angka yang secara matematis tidak akurat.
 */