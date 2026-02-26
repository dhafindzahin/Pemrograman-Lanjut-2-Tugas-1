// NAMA: MUH. DHAFIN DZAHIN 
// NRP: 4124600026
// KELAS: 2 MEKA A
// PROGRAM: 3.5.3
double acc = 0;
for (int i=1; i<=N; ++i) {
    double term = (1.0/i);
    acc += term * term;
    for(int j=1; j<i; ++j) {
        acc *= -1;
    }
}
cout << acc << "\n";