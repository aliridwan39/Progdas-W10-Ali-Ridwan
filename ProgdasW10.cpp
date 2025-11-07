#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// ==========================================================
// Struct untuk menyimpan data setiap siswa
// ==========================================================
struct studentType {
    string studentFName;   // Nama depan siswa
    string studentLName;   // Nama belakang siswa
    int testScore;         // Nilai tes (0–100)
    char grade;            // Nilai huruf (A, B, C, D, F)
};

// ==========================================================
// a. Fungsi untuk membaca data siswa ke dalam array
// ==========================================================
void getData(studentType studentList[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Masukkan nama depan siswa ke-" << i + 1 << ": ";
        cin >> studentList[i].studentFName;

        cout << "Masukkan nama belakang siswa ke-" << i + 1 << ": ";
        cin >> studentList[i].studentLName;

        cout << "Masukkan nilai tes siswa ke-" << i + 1 << " (0-100): ";
        cin >> studentList[i].testScore;

        cout << endl;
    }
}

// ==========================================================
// b. Fungsi untuk menentukan grade berdasarkan nilai
// ==========================================================
void assignGrade(studentType studentList[], int size) {
    for (int i = 0; i < size; i++) {
        int score = studentList[i].testScore;

        if (score >= 90)
            studentList[i].grade = 'A';
        else if (score >= 80)
            studentList[i].grade = 'B';
        else if (score >= 70)
            studentList[i].grade = 'C';
        else if (score >= 60)
            studentList[i].grade = 'D';
        else
            studentList[i].grade = 'F';
    }
}

// ==========================================================
// c. Fungsi untuk mencari nilai tertinggi di antara seluruh siswa
// ==========================================================
int findHighestScore(studentType studentList[], int size) {
    int highest = studentList[0].testScore;
    for (int i = 1; i < size; i++) {
        if (studentList[i].testScore > highest)
            highest = studentList[i].testScore;
    }
    return highest;
}

// ==========================================================
// Fungsi tambahan untuk mencetak semua data siswa
// ==========================================================
void printData(studentType studentList[], int size) {
    cout << left << setw(25) << "Nama"
         << setw(10) << "Nilai"
         << setw(10) << "Grade" << endl;
    cout << "----------------------------------------------" << endl;

    for (int i = 0; i < size; i++) {
        cout << left << setw(25)
             << (studentList[i].studentLName + ", " + studentList[i].studentFName)
             << setw(10) << studentList[i].testScore
             << setw(10) << studentList[i].grade << endl;
    }
}

// ==========================================================
// d. Fungsi untuk menampilkan siswa dengan nilai tertinggi
// ==========================================================
void printHighestScorers(studentType studentList[], int size, int highest) {
    cout << "\nNilai tertinggi adalah: " << highest << endl;
    cout << "Siswa dengan nilai tertinggi:" << endl;

    for (int i = 0; i < size; i++) {
        if (studentList[i].testScore == highest)
            cout << "- " << studentList[i].studentFName << " "
                 << studentList[i].studentLName << endl;
    }
}

// ==========================================================
// Fungsi utama — hanya berisi kumpulan pemanggilan fungsi
// ==========================================================
int main() {
    const int numStudents = 20;          // Jumlah siswa dalam kelas
    studentType studentList[numStudents];
    int highestScore;

    // Pemanggilan fungsi sesuai urutan tugas
    getData(studentList, numStudents);           // a. Input data
    assignGrade(studentList, numStudents);       // b. Hitung grade
    highestScore = findHighestScore(studentList, numStudents);  // c. Cari nilai tertinggi
    printData(studentList, numStudents);         // Cetak semua data
    printHighestScorers(studentList, numStudents, highestScore); // d. Cetak siswa tertinggi

    return 0;
}