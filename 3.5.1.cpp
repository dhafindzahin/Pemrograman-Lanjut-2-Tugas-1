// NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 3.5.1
int accumulator = 0;
while (true) {
    if (dole == 0) break;
    accumulator += ((dole % 2 == 1) ? bob : 0);
    dole /= 2;
    bob *= 2;
}
cout << accumulator << "\n";