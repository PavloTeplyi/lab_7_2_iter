#include <iostream>
#include <time.h>
#include <iomanip>

using namespace std;

void Create_Matrix(int** matr, int rows, int colums) {
	for (int i = 0; i < rows; i++)
		for (int j = 0; j < colums; j++)
			matr[i][j] = 5 + rand() % (67 - 5 + 1);
}

void Print_Matrix(int** matr, int rows, int colums) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < colums; j++)
			cout << setw(8) << matr[i][j];
		cout << endl<< endl;
	}
	cout << endl;
}

void Min_Colum(int** matr, int rows, int colums, int* arr, int&k) {
	k = 0;
	for (int j = 1; j < colums; j += 2) {
		int min = matr[0][j];
		for (int i = 0; i < rows; i++) {
			if (matr[i][j] < min) {
				min = matr[i][j];
			}
		}
		arr[k] = min;
		++k;
	}
}

void Max_Colum(int** matr, int rows, int colums, int* arr, int& k1) {
	k1 = 0;
	for (int j = 0; j < colums; j += 2) {
		int max = matr[0][j];
		for (int i = 0; i < rows; i++) {
			if (matr[i][j] > max) {
				max = matr[i][j];
			}
		}
		arr[k1] = max;
		++k1;
	}
}

void Max_Min(int* arr, int n, int& minm) {
	minm = arr[0];
	for (int i = 0; i < n; i++) {
		if (minm < arr[i])
			minm = arr[i];
	}
}

void Min_Max(int* arr, int n, int& maxm) {
	maxm = arr[0];
	for (int i = 0; i < n; i++) {
		if (maxm > arr[i])
			maxm = arr[i];
	}
}

void Matrix_Operation(int** matr, int rows, int colums, int min, int max) {
	for (int j = 0; j < colums; j += 2) {
		for (int i = 0; i < rows; i++) {
			if (matr[i][j] == max) {
				matr[i][j] = min;
			}
		}
	}
	for (int j = 1; j < colums; j += 2) {
		for (int i = 0; i < rows; i++) {
			if (matr[i][j] == min) {
			    matr[i][j] = max;
			}
		}
	}
}

int main() {
	srand((unsigned)time(NULL));
	int rows, colums, k, k1, minm, maxm;

	cout << "How many rows "; cin >> rows;
	cout << "How many colums "; cin >> colums;
	cout << endl;
	int* minelm = new int[colums];
	int* maxelm = new int[colums];

	int** matrix = new int* [rows];
		for(int i = 0; i < rows; i++)
			matrix[i] = new int[colums];

		Create_Matrix(matrix, rows, colums);
		Print_Matrix(matrix, rows, colums);
		Min_Colum(matrix, rows, colums, minelm, k);
		Max_Colum(matrix, rows, colums, maxelm, k1);
		Max_Min(minelm, k, minm);
		Min_Max(maxelm, k1, maxm);
		cout << "maximum minimum in even colums equals to " << minm << endl;
		cout << "minimum maximum in odd colums equals to " << maxm << endl;
		cout << endl;
		Matrix_Operation(matrix, rows, colums, minm, maxm);
		Print_Matrix(matrix, rows, colums);

		for (int i = 0; i < rows; i++)
			delete[] matrix[i];
		delete[] matrix;

		delete[] minelm;
		delete[] maxelm;

}

