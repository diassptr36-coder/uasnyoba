#include <iostream>
using namespace std;

int main() {
    int jumlah;
    
    cout << "====================================\n";
    cout << "   SISTEM PENILAIAN MAHASISWA\n";
    cout << "====================================\n";
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    string nama[jumlah];
    int nilai[jumlah];
    char grade[jumlah];

    // Input data
    for (int i = 0; i < jumlah; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Nama  : ";
        cin >> nama[i];
        cout << "Nilai : ";
        cin >> nilai[i];

        // Menentukan grade
        if (nilai[i] >= 85)
            grade[i] = 'A';
        else if (nilai[i] >= 70)
            grade[i] = 'B';
        else if (nilai[i] >= 60)
            grade[i] = 'C';
        else if (nilai[i] >= 50)
            grade[i] = 'D';
        else
            grade[i] = 'E';
    }

    // Filter: pilih 1 mahasiswa
    int pilih;
    cout << "\nMasukkan nomor mahasiswa yang ingin ditampilkan: ";
    cin >> pilih;

    // Validasi sederhana
    if (pilih < 1 || pilih > jumlah) {
        cout << "Nomor mahasiswa tidak valid!";
    } else {
        int i = pilih - 1;

        cout << "\n====================================\n";
        cout << "     DATA MAHASISWA TERPILIH\n";
        cout << "====================================\n";
        cout << "Nama  : " << nama[i] << endl;
        cout << "Nilai : " << nilai[i] << endl;
        cout << "Grade : " << grade[i] << endl;
        cout << "Status: ";

        if (grade[i] == 'A' || grade[i] == 'B' || grade[i] == 'C')
            cout << "Lulus";
        else
            cout << "Tidak Lulus";

        cout << "\n====================================\n";
    }

    return 0;
}
