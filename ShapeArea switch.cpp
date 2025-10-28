#include <iostream>

using namespace std;

/**
 * @brief Fungsi utama program untuk kalkulator luas bangun datar.
 */
int main() {
    // Variabel untuk pilihan menu
    int menuChoice;

    // Tampilan Menu Pilihan
    cout << "--- Shape Area Calculator ---" << endl;
    cout << "1. Triangle (Segitiga)" << endl;
    cout << "2. Rectangle (Segi Empat)" << endl;
    cout << "3. Circle (Lingkaran)" << endl;
    cout << "Choose a shape (1-3): ";

    cin >> menuChoice;

    // Struktur Kontrol Switch
    switch (menuChoice)
    {
    case 1: // Segitiga: Luas = 0.5 * alas * tinggi
    {
        // Deklarasi variabel hanya berlaku di dalam blok ini
        double base, height, area;
        cout << "\n--- Triangle ---" << endl;
        cout << "Base: ";
        cin >> base;
        cout << "Height: ";
        cin >> height;

        area = 0.5 * base * height;

        cout << "Area : " << area << endl;
        break;
    }

    case 2: // Segi Empat: Luas = panjang * lebar
    {
        // Deklarasi variabel hanya berlaku di dalam blok ini
        double length, width, area;
        cout << "\n--- Rectangle ---" << endl;
        cout << "Length: ";
        cin >> length;
        cout << "Width : ";
        cin >> width;

        area = length * width;

        cout << "Area : " << area << endl;
        break;
    }

    case 3: // Lingkaran: Luas = PI * radius * radius
    {
        // Deklarasi variabel hanya berlaku di dalam blok ini
        const double PI = 3.14159;
        double radius, area;
        cout << "\n--- Circle ---" << endl;
        cout << "Radius: ";
        cin >> radius;

        area = PI * radius * radius;

        cout << "Area : " << area << endl;
        break;
    }

    default: // Pilihan tidak valid
    {
        cout << "\nInvalid choice (" << menuChoice << "). Please select 1, 2, or 3." << endl;
        break;
    }
    }

    // Menahan konsol untuk melihat hasil (menggunakan metode yang sederhana)
    cout << "\nPress Enter to exit..." << endl;
    cin.ignore(); // Membersihkan buffer input
    cin.get();    // Menunggu tombol Enter ditekan

    return 0;
}