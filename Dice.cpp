#include <iostream>
#include <cstdlib>
#include <ctime> 
using namespace std;

int main() {
    srand(time(NULL));
    int guess; // Variabel untuk menyimpan input tebakan
    int diceRoll = rand() % 6 + 1;

    // 4. Interaksi dengan Pengguna
    cout << "===================================" << endl;
    cout << "   PROGRAM TEBAK ANGKA DADU (1-6)" << endl;
    cout << "===================================" << endl;
    cout << "Masukkan tebakan Anda (1 sampai 6): ";

    // Menerima input tebakan
    if (!(cin >> guess)) {
        cerr << "Error: Input tidak valid. Program dihentikan." << endl;
        return 1; // Keluar dengan kode error
    }

    // 5. Logika Pengecekan
    cout << "\n--- Hasil Pengecekan ---" << endl;
    if (guess == diceRoll) {
        // Notifikasi untuk tebakan yang benar
        cout << "TEBAKAN TEPAT! Angka dadu adalah " << diceRoll << "." << endl;
        cout << "Selamat, tebakan Anda benar." << endl;
    }
    else {
        // Notifikasi untuk tebakan yang salah
        cout << "Maaf, tebakan Anda salah." << endl;
        cout << "Angka dadu yang benar adalah " << diceRoll << "." << endl;
    }
    cout << "------------------------" << endl;

    // Menahan jendela konsol agar hasil dapat dibaca (khusus lingkungan Windows/Visual Studio)
    cout << "\nTekan tombol apapun untuk keluar...";
    system("pause > null");

    return 0;
}