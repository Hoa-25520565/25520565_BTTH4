#include <iostream>
#include <cmath>
#include "CVector.h"
using namespace std;

/*
	Constructor có tham số
	Input: Số nguyên n (số chiều vector)
	Output: Khởi tạo vector n chiều với các phần tử bằng 0
	Hướng giải thuật:
	Gán n và khởi tạo vector a có n phần tử giá trị 0
*/
CVector::CVector(int n) :n(n), a(n, 0) {}

/*
	Toán tử cộng hai vector
	Input: Hai vector a và b cùng số chiều
	Output: Vector tổng của a và b
	Hướng giải thuật:
	- Duyệt từng phần tử
	- Cộng các phần tử cùng vị trí
*/
CVector operator+(const CVector& a, const CVector& b) {
	CVector tong(a.n);
	for (int i = 0;i < a.n;i++) {
		tong.a[i] = a.a[i] + b.a[i];
	}
	return tong;
}

/*
	Toán tử trừ hai vector
	Input: Hai vector a và b cùng số chiều
	Output: Vector hiệu của a và b
	Hướng giải thuật:
	- Duyệt từng phần tử
	- Trừ các phần tử cùng vị trí
*/
CVector operator-(const CVector& a, const CVector& b) {
	CVector hieu(a.n);
	for (int i = 0; i < a.n;i++) {
		hieu.a[i] = a.a[i] - b.a[i];
	}
	return hieu;
}

/*
	Toán tử nhân vector với số thực (vector * k)
	Input: Vector a và số thực k
	Output: Vector sau khi nhân với k
	Hướng giải thuật:
	- Nhân từng phần tử của vector với k
*/
CVector operator*(const CVector& a, double k) {
	CVector tich = a;
	for (int i = 0;i < a.n;i++) {
		tich.a[i] *= k;
	}
	return tich;
}

/*
	Toán tử nhân số thực với vector (k * vector)
	Input: Số thực k và vector a
	Output: Vector sau khi nhân với k
	Hướng giải thuật:
	Gọi lại toán tử a * k
*/
CVector operator*(double k, const CVector& a) {
	return a * k;
}

/*
	Toán tử tích vô hướng hai vector
	Input: Hai vector a và b cùng số chiều
	Output: Giá trị tích vô hướng
	Hướng giải thuật:
	- Duyệt từng phần tử
	- Nhân các phần tử cùng vị trí rồi cộng lại
*/
double operator*(const CVector& a, const CVector& b) {
	double tich = 0;
	for (int i = 0;i < a.n;i++) {
		tich += a.a[i] * b.a[i];
	}
	return tich;
}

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
	Output: Giá trị phần tử thứ i (không được sửa)
	Hướng giải thuật:
	Trả về a[i]
*/
const double& CVector::operator[](int i) const {
	return a[i];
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
	cout << "Nhap so chieu: ";
	is >> a.n;
	a.a.resize(a.n);
	for (int i = 0;i < a.n;i++) {
		cout << "Nhap toa do thu " << i + 1 << ": ";
		is >> a.a[i];
	}
	return is;
}

/*
	Toán tử xuất vector
	Input: Vector a
	Output: In vector dạng (a1, a2, ..., an)
	Hướng giải thuật:
	- In dấu (
	- In từng phần tử, ngăn cách bởi dấu ,
	- In dấu )
*/
ostream& operator<<(ostream& os, const CVector& a) {
	os << "(";
	for (int i = 0;i < a.n;i++) {
		os << a.a[i];
		if (i != a.n - 1)
			os << ", ";
	}
	os << ")";
	return os;
}

/*
	Hàm tính độ dài vector
	Input: Vector hiện tại
	Output: Độ dài vector
	Hướng giải thuật:
	- Tính cộng dồn tổng bình phương các phần tử
	- Trả về căn bậc hai của tổng
*/
double CVector::TinhDoDai() {
	double l = 0;
	for (int i = 0;i < n;i++) {
		l += a[i] * a[i];
	}
	return sqrt(l);
}

/*
	Hàm lấy số chiều của vector
	Input: Không có
	Output: Số chiều n
	Hướng giải thuật:
	Trả về n
*/
int CVector::LaySoChieu() {
	return n;
}