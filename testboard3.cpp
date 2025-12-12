#include <iostream>
#include <iomanip>

using namespace std;

const int UKURAN = 4;

void tampilkanMatriks(int matriks[UKURAN][UKURAN], const string& nama) {
	cout << "\033[32mMatriks " << nama << ":\033[0m" << endl;
	for (int i = 0; i < UKURAN; i++) {
		for (int j = 0; j < UKURAN; j++) {
			cout << setw(4) << matriks[i][j];
		}
		cout << endl;
	}
	cout << endl;
}

int main() {
    cout << "\033[36mNama : Zaidan Nabil Al-Latif";
    cout << "\nNIM  : 25104410015";
    cout << "\nProdi : Teknik Informatika 1A";
    cout << "\nTugas Praktikum 4\n\033[0m";

	cout << "\n\033[33m--- Program Perkalian Matriks 4x4 ---\n\033[0m" << endl;

	int matriksA[UKURAN][UKURAN] = {
		{1, 0, 2, 0},
		{0, 1, 0, 1 },
		{ 2, 0, 1, 0 },
		{ 0, 2, 0, 1 }
	};

	int matriksB[UKURAN][UKURAN] = {
		{1, 1, 1, 1},
		{ 1, 1, 1, 1 },
		{ 2, 2, 2, 2 },
		{ 2, 2, 2, 2 }
	};

	int hasilMatriks[UKURAN][UKURAN];
	for (int i = 0; i < UKURAN; i++) {
		for (int j = 0; j < UKURAN; j++) {
			hasilMatriks[i][j] = 0;
		}
	}
	for (int i = 0; i < UKURAN; i++) {
		for (int j = 0; j < UKURAN; j++) {
			for (int k = 0; k < UKURAN; k++) {

				hasilMatriks[i][j] += matriksA[i][k] * matriksB[k][j];
			}
		}
	}

	tampilkanMatriks(matriksA, "A");
	tampilkanMatriks(matriksB, "B");

	cout << "=============================================" << endl;

	cout << "\033[32mMatriks Hasil Perkalian (AxB) :\n" << endl;
	tampilkanMatriks(hasilMatriks, "A x B");

	return 0;

}
