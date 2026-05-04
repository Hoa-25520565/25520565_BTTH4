#include <iostream>
#include <iomanip>
#include "CMatrix.h"
using namespace std;

/*
	Constructor có tham số
	Input: Hai số nguyên hang và cot
	Output: Khởi tạo ma trận kích thước hang x cot với các phần tử bằng 0
	Hướng giải thuật:
	Gán hang, cot và tạo ma trận a gồm các vector con
*/
CMatrix::CMatrix(int hang, int cot) :
	hang(hang), cot(cot), a(hang, vector<double>(cot, 0)) {}

/*
	Toán tử cộng hai ma trận
	Input: Hai ma trận a và b (cùng kích thước)
	Output: Ma trận tổng
	Hướng giải thuật:
	- Duyệt từng phần tử
	- Cộng các phần tử tương ứng
*/
CMatrix operator+(const CMatrix& a, const CMatrix& b) {
	CMatrix tong(a.hang, a.cot);
	for (int i = 0;i < a.hang;i++) {
		for (int j = 0;j < a.cot;j++) {
			tong[i][j] = a[i][j] + b[i][j];
		}
	}
	return tong;
}

/*
	Toán tử trừ hai ma trận
	Input: Hai ma trận a và b (cùng kích thước)
	Output: Ma trận hiệu
	Hướng giải thuật:
	- Duyệt từng phần tử
	- Trừ các phần tử tương ứng
*/
CMatrix operator-(const CMatrix& a, const CMatrix& b) {
	CMatrix hieu(a.hang, a.cot);
	for (int i = 0;i < a.hang;i++) {
		for (int j = 0;j < a.cot;j++) {
			hieu[i][j] = a[i][j] - b[i][j];
		}
	}
	return hieu;
}

/*
	Toán tử nhân hai ma trận
	Input: Ma trận a (m x n) và b (n x p)
	Output: Ma trận tích (m x p)
	Hướng giải thuật:
	- Duyệt từng phần tử kết quả
	- Nhân và cộng theo công thức nhân ma trận
*/
CMatrix operator*(const CMatrix& a, const CMatrix& b) {
	CMatrix tich(a.hang, b.cot);
	for (int i = 0;i < a.hang;i++) {
		for (int j = 0;j < b.cot;j++) {
			tich[i][j] = 0;
			for (int k = 0;k < a.cot;k++) {
				tich[i][j] += a[i][k] * b[k][j];
			}
		}
	}
	return tich;
}

/*
	Toán tử nhân ma trận với số thực
	Input: Ma trận a và số thực k
	Output: Ma trận sau khi nhân với k
	Hướng giải thuật:
	- Nhân từng phần tử với k
*/
CMatrix operator*(const CMatrix& a, double k) {
	CMatrix tich = a;
	for (int i = 0;i < a.hang;i++) {
		for (int j = 0;j < a.cot;j++) {
			tich[i][j] *= k;
		}
	}
	return tich;
}

/*
	Toán tử nhân số thực với ma trận
	Input: Số thực k và ma trận a
	Output: Ma trận sau khi nhân với k
	Hướng giải thuật:
	Gọi lại a * k
*/
CMatrix operator*(double k, const CMatrix& a) {
	return a * k;
}

/*
	Toán tử nhân ma trận với vector
	Input: Ma trận a (m x n) và vector b (n)
	Output: Vector kết quả (m)
	Hướng giải thuật:
	- Duyệt từng hàng của ma trận
	- Tính tích vô hướng với vector
*/
CVector operator*(const CMatrix& a, const CVector& b) {
	CVector tich(a.hang);
	for (int i = 0;i < a.hang;i++) {
		for (int j = 0;j < a.cot;j++) {
			tich[i] += a[i][j] * b[j];
		}
	}
	return tich;
}

/*
	Toán tử nhân vector với ma trận
	Input: Vector b (m) và ma trận a (m x n)
	Output: Vector kết quả (n)
	Hướng giải thuật:
	- Duyệt từng cột của ma trận
	- Tính tích vô hướng với vector
*/
CVector operator*(const CVector& b, const CMatrix& a) {
	CVector tich(a.cot);
	for (int j = 0; j < a.cot;j++) {
		for (int i = 0; i < a.hang;i++) {
			tich[j] += b[i] * a[i][j];
		}
	}
	return tich;
}

/*
	Toán tử truy cập dòng ma trận
	Input: Chỉ số i
	Output: Vector dòng i
	Hướng giải thuật:
	Trả về a[i]
*/
vector<double>& CMatrix::operator[](int i) {
	return a[i];
}

/*
	Toán tử truy cập dòng ma trận (const)
	Input: Chỉ số i
	Output: Vector dòng i (không cho sửa)
	Hướng giải thuật:
	Trả về a[i]
*/
const vector<double>& CMatrix::operator[](int i) const {
	return a[i];
}

/*
	Toán tử nhập ma trận
	Input: Dữ liệu từ bàn phím (số hàng, số cột, các phần tử)
	Output: Gán giá trị cho ma trận a
	Hướng giải thuật:
	- Nhập kích thước
	- Cấp phát lại ma trận
	- Nhập từng phần tử
*/
istream& operator>>(istream& is, CMatrix& a) {
	cout << "Nhap so hang: ";
	is >> a.hang;
	cout << "Nhap so cot: ";
	is >> a.cot;
	a.a.assign(a.hang, vector<double>(a.cot));
	cout << "Nhap cac he so cua ma tran: ";
	for (int i = 0;i < a.hang;i++) {
		for (int j = 0;j < a.cot;j++) {
			is >> a.a[i][j];
		}
	}
	return is;
}

/*
	Toán tử xuất ma trận
	Input: Ma trận a
	Output: In ma trận dạng bảng
	Hướng giải thuật:
	- Duyệt từng hàng
	- In từng phần tử có căn lề
	- Hết một hàng thì xuống dòng
*/
ostream& operator<<(ostream& os, const CMatrix& a) {
	for (int i = 0;i < a.hang;i++) {
		for (int j = 0;j < a.cot;j++) {
			os << setw(6) << a[i][j];
		}
		os << endl;
	}
	return os;
}

/*
	Hàm lấy số hàng
	Input: Ma trận hiện tại
	Output: Số hàng
	Hướng giải thuật:
	Trả về hang
*/
int CMatrix::LaySoHang() {
	return hang;
}

/*
	Hàm lấy số cột
	Input: Ma trận hiện tại
	Output: Số cột
	Hướng giải thuật:
	Trả về cot
*/
int CMatrix::LaySoCot() {
	return cot;
}