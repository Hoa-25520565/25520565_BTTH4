#include <iostream>
#include <cmath>
#include "CDathuc.h"
using namespace std;

/*
	Constructor có tham số
	Input: Số nguyên n (bậc đa thức)
	Output: Khởi tạo đa thức bậc n với các hệ số bằng 0
	Hướng giải thuật:
	Gán n và khởi tạo vector hệ số a có kích thước n+1 với giá trị 0
*/
CDathuc::CDathuc(int n) :n(n), a(n + 1, 0) {}

/*
	Toán tử cộng hai đa thức
	Input: Hai đa thức a và b
	Output: Đa thức tổng của a và b
	Hướng giải thuật:
	- Lấy bậc lớn nhất của hai đa thức
	- Cộng từng hệ số cùng bậc
	- Nếu thiếu hệ số thì xem như 0
*/
CDathuc operator+(const CDathuc& a, const CDathuc& b) {
	CDathuc tong(max(a.n, b.n));
	for (int i = 0;i <= tong.n;i++) {
		double baca = i > a.n ? 0 : a.a[i];
		double bacb = i > b.n ? 0 : b.a[i];
		tong.a[i] = baca + bacb;
	}
	return tong;
}

/*
	Toán tử trừ hai đa thức
	Input: Hai đa thức a và b
	Output: Đa thức hiệu của a và b
	Hướng giải thuật:
	- Lấy bậc lớn nhất của hai đa thức
	- Trừ từng hệ số cùng bậc
	- Nếu thiếu hệ số thì xem như 0
*/
CDathuc operator-(const CDathuc& a, const CDathuc& b) {
	CDathuc hieu(max(a.n, b.n));
	for (int i = 0;i <= hieu.n;i++) {
		double baca = i > a.n ? 0 : a.a[i];
		double bacb = i > b.n ? 0 : b.a[i];
		hieu.a[i] = baca - bacb;
	}
	return hieu;
}

/*
	Toán tử nhân hai đa thức
	Input: Hai đa thức a và b
	Output: Đa thức tích của a và b
	Hướng giải thuật:
	- Khởi tạo đa thức kết quả có bậc bằng tổng bậc của hai đa thức a, b
	- Nhân từng cặp hệ số và cộng dồn vào vị trí tương ứng
*/
CDathuc operator*(const CDathuc& a, const CDathuc& b) {
	CDathuc tich(a.n + b.n);
	for (int i = 0;i <= a.n;i++) {
		for (int j = 0;j <= b.n;j++) {
			tich.a[i + j] += a.a[i] * b.a[j];
		}
	}
	return tich;
}

/*
	Toán tử khác nhau
	Input: Hai đa thức a và b
	Output: true nếu a khác b, false nếu giống nhau
	Hướng giải thuật:
	- So sánh bậc, nếu khác bậc thì trả về true
	- So sánh từng hệ số, nếu có hệ số nào khác nhau thì trả về true
	- Nếu không khác bậc và hệ số thì trả về false
*/
bool operator!=(const CDathuc& a, const CDathuc& b) {
	if (a.n != b.n) return true;
	for (int i = 0;i <= a.n;i++) {
		if (a.a[i] != b.a[i]) return true;
	}
	return false;
}

/*
	Toán tử bằng nhau
	Input: Hai đa thức a và b
	Output: true nếu a bằng b, false nếu khác nhau
	Hướng giải thuật:
	- Dùng toán tử != rồi phủ định lại
*/
bool operator==(const CDathuc& a, const CDathuc& b) {
	return !(a != b);
}

/*
	Toán tử truy cập phần tử
	Input: Chỉ số i
	Output: Tham chiếu đến hệ số bậc i
	Hướng giải thuật:
	Trả về phần tử a[i]
*/
double& CDathuc::operator[](int i) {
	return a[i];
}

/*
	Toán tử truy cập phần tử (const)
	Input: Chỉ số i
	Output: Giá trị hệ số bậc i (không được sửa)
	Hướng giải thuật:
	Trả về phần tử a[i]
*/
const double& CDathuc::operator[](int i) const {
	return a[i];
}

/*
	Toán tử tính giá trị đa thức
	Input: Số nguyên x
	Output: Giá trị đa thức tại x
	Hướng giải thuật:
	- Duyệt từ bậc 0 đến n
	- Tính cộng dồn tổng a[i] * x^i
	- Trả về giá trị đa thức tại x
*/
double CDathuc::operator()(int x) {
	double s = 0;
	for (int i = 0;i <= n;i++) {
		s += a[i] * pow(x, i);
	}
	return s;
}

/*
	Toán tử nhập đa thức
	Input: Dữ liệu từ bàn phím (bậc và hệ số)
	Output: Gán giá trị cho đa thức a
	Hướng giải thuật:
	- Nhập bậc
	- Resize mảng hệ số
	- Nhập hệ số từ bậc cao xuống thấp
*/
istream& operator>>(istream& is, CDathuc& a) {
	cout << "Nhap bac cua da thuc: ";
	is >> a.n;
	a.a.resize(a.n + 1);
	for (int i = a.n;i >= 0;i--) {
		cout << "Nhap he so bac " << i << ": ";
		is >> a.a[i];
	}
	return is;
}

/*
	Toán tử xuất đa thức
	Input: Đa thức a
	Output: In đa thức ra dạng chuẩn
	Hướng giải thuật:
	- Duyệt từ bậc cao xuống
	- Bỏ qua hệ số 0
	- Xử lý dấu +, -
	- In hệ số và biến x tương ứng với bậc
*/
ostream& operator<<(ostream& os, const CDathuc& a) {
	bool first = true;
	for (int i = a.n;i >= 0;i--) {
		if (a.a[i] == 0) continue;
		if (!first) {
			if (a.a[i] < 0) os << " - ";
			else os << " + ";
		}
		else if (a.a[i] < 0) os << "-";
		double heso = fabs(a.a[i]);
		if (!(heso == 1 && i != 0)) os << heso;
		if (i != 0) os << "x";
		if (i > 1) os << "^" << i;
		first = false;
 	}
	if (first) os << "0";
	return os;
}

/*
	Hàm lấy bậc đa thức
	Input: Đa thức hiện tại
	Output: Số nguyên n (bậc đa thức)
	Hướng giải thuật:
	Trả về giá trị n
*/
int CDathuc::Layn() {
	return n;
}