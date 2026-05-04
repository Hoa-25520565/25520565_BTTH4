#include <iostream>
#include "CVector.h"
using namespace std;

/*
	Constructor có tham số
	Input: Số nguyên n (số chiều vector)
	Output: Khởi tạo vector n chiều với các phần tử bằng 0
	Hướng giải thuật:
	Gán n và tạo vector a gồm n phần tử giá trị 0
*/
CVector::CVector(int n) :n(n), a(n, 0) {}

/*
	Toán tử truy cập phần tử
	Input: Chỉ số i
	Output: Tham chiếu đến phần tử thứ i
	Hướng giải thuật:
	Trả về a[i]
*/
double& CVector::operator[](int i) {
	return a[i];
}

/*
	Toán tử truy cập phần tử (const)
	Input: Chỉ số i
	Output: Giá trị phần tử thứ i (không cho sửa)
	Hướng giải thuật:
	Trả về a[i]
*/
const double& CVector::operator[](int i) const {
	return a[i];
}

/*
	Hàm lấy số chiều vector
	Input: Vector hiện tại
	Output: Số chiều n
	Hướng giải thuật:
	Trả về n
*/
int CVector::LaySoChieu() {
	return n;
}

/*
	Toán tử nhập vector
	Input: Dữ liệu từ bàn phím (số chiều và các phần tử)
	Output: Gán giá trị cho vector a
	Hướng giải thuật:
	- Nhập số chiều
	- Resize vector theo số chiều
	- Nhập từng phần tử
*/
istream& operator>>(istream& is, CVector& a) {
	cout << "Nhap so chieu cua vector: ";
	is >> a.n;
	a.a.resize(a.n);
	for (int i = 0;i < a.n;i++) {
		cout << "Nhap toa do thu " << i + 1 << ": ";
		is >> a[i];
	}
	return is;
}

/*
	Toán tử xuất vector
	Input: Vector a
	Output: In vector dạng (x1, x2, ..., xn)
	Hướng giải thuật:
	- In dấu (
	- In từng phần tử cách nhau dấu phẩy
	- In dấu )
*/
ostream& operator<<(ostream& os, const CVector& a) {
	int n = a.a.size();
	os << "(";
	for (int i = 0;i < n;i++) {
		os << a[i];
		if (i != n - 1)
			os << ", ";
	}
	os << ")";
	return os;
}