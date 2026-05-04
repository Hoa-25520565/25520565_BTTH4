#include <iostream>
#include <cmath>
#include "SoPhuc.h"
const double EPS = 1e-9;
using namespace std;

/*
	Constructor có tham số
	Input: Hai số thực thuc, ao
	Output: Khởi tạo số phức với phần thực và phần ảo tương ứng
	Hướng giải thuật:
	Gán giá trị thuc và ao cho thuộc tính của đối tượng
*/
SoPhuc::SoPhuc(double thuc, double ao) :thuc(thuc), ao(ao) {}

/*
	Hàm so sánh hai số thực bằng nhau (có sai số EPS)
	Input: Hai số thực a, b
	Output: true nếu a gần bằng b (sai số nhỏ hơn EPS), ngược lại false
	Hướng giải thuật:
	- Tính giá trị tuyệt đối của hiệu (a - b)
	- Nếu nhỏ hơn EPS thì xem như hai số bằng nhau
*/
bool SoSanhBang(double a, double b) {
	return fabs(a - b) < EPS;
}

/*
	Toán tử cộng hai số phức
	Input: Hai số phức a, b
	Output: Tổng của hai số phức
	Hướng giải thuật:
	Cộng phần thực với phần thực, phần ảo với phần ảo
*/
SoPhuc operator+(const SoPhuc& a, const SoPhuc& b) {
	return SoPhuc(a.thuc + b.thuc, a.ao + b.ao);
}

/*
	Toán tử trừ hai số phức
	Input: Hai số phức a, b
	Output: Hiệu của hai số phức
	Hướng giải thuật:
	Trừ phần thực với phần thực, phần ảo với phần ảo
*/
SoPhuc operator-(const SoPhuc& a, const SoPhuc& b) {
	return SoPhuc(a.thuc - b.thuc, a.ao - b.ao);
}

/*
	Toán tử nhân hai số phức
	Input: Hai số phức a, b
	Output: Tích của hai số phức
	Hướng giải thuật:
	Áp dụng công thức:
	(thuc1 * thuc2 - ao1 * ao2) cho phần thực
	(thuc1 * ao2 + ao1 * thuc2) cho phần ảo
*/
SoPhuc operator*(const SoPhuc& a, const SoPhuc& b) {
	return SoPhuc(a.thuc * b.thuc - a.ao * b.ao, a.thuc * b.ao + a.ao * b.thuc);
}

/*
	Toán tử chia hai số phức
	Input: Hai số phức a, b
	Output: Thương của a chia cho b
	Hướng giải thuật:
	Nhân cả tử và mẫu với số phức liên hợp của b
	Sau đó chia cho (thuc^2 + ao^2) của b
*/
SoPhuc operator/(const SoPhuc& a, const SoPhuc& b) {
	double t = (a.thuc * b.thuc + a.ao * b.ao) / (b.thuc * b.thuc + b.ao * b.ao);
	double o = (a.ao * b.thuc - a.thuc * b.ao) / (b.thuc * b.thuc + b.ao * b.ao);
	return SoPhuc(t, o);
}

/*
	Toán tử so sánh bằng
	Input: Hai số phức a, b
	Output: true nếu a bằng b, ngược lại false
	Hướng giải thuật:
	- So sánh phần thực và phần ảo tương ứng
	- Nếu cả 2 phần bằng nhau thì hai số phức bằng nhau
	- Nếu không thì khác nhau
*/
bool operator==(const SoPhuc& a, const SoPhuc& b) {
	return SoSanhBang(a.thuc, b.thuc) && SoSanhBang(a.ao, b.ao);
}

/*
	Toán tử so sánh khác
	Input: Hai số phức a, b
	Output: true nếu a khác b, ngược lại false
	Hướng giải thuật:
	- Sử dụng toán tử == để so sánh hai số phức
	- Nếu a bằng b thì trả về false
	- Ngược lại trả về true bằng cách phủ định kết quả của ==
*/
bool operator!=(const SoPhuc& a, const SoPhuc& b) {
	return !(a == b);
}

/*
	Toán tử nhập số phức
	Input: Dữ liệu từ bàn phím (phần thực và phần ảo)
	Output: Gán giá trị cho số phức a
	Hướng giải thuật:
	Nhập lần lượt phần thực và phần ảo
*/
istream& operator>>(istream& is, SoPhuc& a) {
	cout << "Nhap phan thuc: ";
	is >> a.thuc;
	cout << "Nhap phan ao: ";
	is >> a.ao;
	return is;
}

/*
	Toán tử xuất số phức
	Input: Số phức a
	Output: Hiển thị số phức ra màn hình
	Hướng giải thuật:
	In phần thực, sau đó in phần ảo theo dạng a + bi hoặc a - bi
*/
ostream& operator<<(ostream& os, const SoPhuc& a) {
	os << a.thuc;
	if (a.ao < 0) {
		os << " - " << abs(a.ao) << "i";
	}
	else {
		os << " + " << a.ao << "i";
	}
	return os;
}

/*
	Hàm kiểm tra số phức bằng 0
	Input: Số phức hiện tại
	Output: true nếu số phức bằng 0, ngược lại false
	Hướng giải thuật:
	Kiểm tra phần thực và phần ảo đều bằng 0
*/
bool SoPhuc::KiemTraBang0() {
	return SoSanhBang(thuc, 0) && SoSanhBang(ao, 0);
}