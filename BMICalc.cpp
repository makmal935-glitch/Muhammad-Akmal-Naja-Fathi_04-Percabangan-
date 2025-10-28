#include <iostream>
#include <iomanip> // Untuk memformat output desimal (setprecision)

using namespace std;

/**
 * @brief Fungsi utama untuk menghitung dan mengklasifikasikan BMI.
 */
int main() {
    // Deklarasi variabel
    double weight; // Berat badan dalam kilogram (kg)
    double height; // Tinggi badan dalam meter (m)
    double bmi;    // Hasil perhitungan BMI
    string category; // Kategori berat badan

    // --- 1. Input Standar ---
    cout << "========================================" << endl;
    cout << "            BMI CALCULATOR" << endl;
    cout << "========================================" << endl;

    // Meminta input berat badan
    cout << "Weight (kg): ";
    if (!(cin >> weight) || weight <= 0) {
        cerr << "Input berat tidak valid. Program dihentikan." << endl;
        return 1;
    }

    // Meminta input tinggi badan
    cout << "Height (m): ";
    if (!(cin >> height) || height <= 0) {
        cerr << "Input tinggi tidak valid. Program dihentikan." << endl;
        return 1;
    }

    // Memberi jarak untuk hasil
    cout << "--------------------------------------" << endl;

    // --- 2. Perhitungan BMI ---
    // Rumus: BMI = weight / (height * height)
    bmi = weight / (height * height);

    // --- 3. Klasifikasi Kategori BMI ---
    if (bmi < 18.5) {
        category = "underweight";
    }
    else if (bmi >= 18.5 && bmi <= 22.99) {
        category = "normal";
    }
    else if (bmi >= 23.0 && bmi <= 24.99) {
        category = "overweight";
    }
    else { // bmi >= 25.0
        category = "obesity";
    }

    // --- 4. Tampilan Hasil (Output) ---
    cout << "Result:" << endl;

    // Menampilkan BMI dengan 2 angka di belakang koma
    cout << fixed << setprecision(2);
    cout << "- BMI " << bmi << endl;

    // Menampilkan kategori
    cout << "- You are '" << category << "'" << endl;

    cout << "========================================" << endl;

    // Menahan konsol (opsional, tergantung lingkungan kompilasi)
    cout << "\nTekan Enter untuk keluar...";
    cin.ignore();
    cin.get();

    return 0;
}