#include <iostream>
#include <iomanip>
#include "CTime.h"
using namespace std;

/*
	Constructor có tham số
	Input: Ba số nguyên gio, phut, giay
	Output: Khởi tạo thời điểm với giờ, phút, giây tương ứng
	Hướng giải thuật:
	Gán giá trị gio, phut, giay cho các thuộc tính của đối tượng
*/
CTime::CTime(int gio, int phut, int giay) :
	gio(gio), phut(phut), giay(giay) {};

/*
	Toán tử cộng thời điểm với số giây
	Input: Thời điểm a, số nguyên b (số giây cần cộng)
	Output: Thời điểm sau khi cộng b giây
	Hướng giải thuật:
	- Chuyển toàn bộ thời gian về giây
	- Cộng thêm b
	- Chuẩn hóa về khoảng [0, 86400) bằng phép chia dư
	- Đổi lại thành giờ, phút, giây
*/
CTime operator+(const CTime& a, int b) {
	CTime c = a;
	int tong = c.gio * 3600 + c.phut * 60 + c.giay + b;
	tong = (tong % 86400 + 86400) % 86400;
	c.gio = tong / 3600;
	tong %= 3600;
	c.phut = tong / 60;
	c.giay = tong % 60;
	return c;
}

/*
	Toán tử trừ thời điểm với số giây
	Input: Thời điểm a, số nguyên b (số giây cần trừ)
	Output: Thời điểm sau khi trừ b giây
	Hướng giải thuật:
	- Chuyển toàn bộ thời gian về giây
	- Trừ đi b
	- Chuẩn hóa về khoảng [0, 86400) bằng phép chia dư
	- Đổi lại thành giờ, phút, giây
*/
CTime operator-(const CTime& a, int b) {
	CTime c = a;
	int tong = c.gio * 3600 + c.phut * 60 + c.giay - b;
	tong = (tong % 86400 + 86400) % 86400;
	c.gio = tong / 3600;
	tong %= 3600;
	c.phut = tong / 60;
	c.giay = tong % 60;
	return c;
}

/*
	Toán tử tăng hậu tố (a++)
	Input: Thời điểm a
	Output: Giá trị cũ của a trước khi tăng 1 giây
	Hướng giải thuật:
	- Lưu lại giá trị ban đầu
	- Tăng thời gian thêm 1 giây
	- Chuẩn hóa về 24 giờ
	- Trả về giá trị ban đầu
*/
CTime operator++(CTime& a, int) {
	CTime b = a;
	int tong = a.gio * 3600 + a.phut * 60 + a.giay + 1;
	tong = (tong % 86400 + 86400) % 86400;
	a.gio = tong / 3600;
	tong %= 3600;
	a.phut = tong / 60;
	a.giay = tong % 60;
	return b;
}

/*
	Toán tử tăng tiền tố (++a)
	Input: Thời điểm a
	Output: Giá trị của a sau khi tăng 1 giây
	Hướng giải thuật:
	- Tăng thời gian thêm 1 giây
	- Chuẩn hóa về 24 giờ
	- Trả về giá trị thời gian sau khi tăng
*/
CTime& operator++(CTime& a) {
	int tong = a.gio * 3600 + a.phut * 60 + a.giay + 1;
	tong = (tong % 86400 + 86400) % 86400;
	a.gio = tong / 3600;
	tong %= 3600;
	a.phut = tong / 60;
	a.giay = tong % 60;
	return a;
}

/*
	Toán tử giảm hậu tố (a--)
	Input: Thời điểm a
	Output: Giá trị cũ của a trước khi giảm 1 giây
	Hướng giải thuật:
	- Lưu lại giá trị ban đầu
	- Giảm thời gian đi 1 giây
	- Chuẩn hóa về 24 giờ
	- Trả về giá trị ban đầu
*/
CTime operator--(CTime& a, int) {
	CTime b = a;
	int tong = a.gio * 3600 + a.phut * 60 + a.giay - 1;
	tong = (tong % 86400 + 86400) % 86400;
	a.gio = tong / 3600;
	tong %= 3600;
	a.phut = tong / 60;
	a.giay = tong % 60;
	return b;
}

/*
	Toán tử giảm tiền tố (--a)
	Input: Đối tượng CTime a
	Output: Giá trị của a sau khi giảm 1 giây
	Hướng giải thuật:
	- Giảm thời gian đi 1 giây
	- Chuẩn hóa về 24 giờ
	- Trả về giá trị thời gian sau khi giảm
*/
CTime& operator--(CTime& a) {
	int tong = a.gio * 3600 + a.phut * 60 + a.giay - 1;
	tong = (tong % 86400 + 86400) % 86400;
	a.gio = tong / 3600;
	tong %= 3600;
	a.phut = tong / 60;
	a.giay = tong % 60;
	return a;
}

/*
	Toán tử nhập thời gian
	Input: Dữ liệu từ bàn phím (giờ, phút, giây)
	Output: Gán giá trị hợp lệ cho thời điểm a
	Hướng giải thuật:
	- Nhập giờ (0–23), nếu sai thì nhập lại
	- Nhập phút (0–59), nếu sai thì nhập lại
	- Nhập giây (0–59), nếu sai thì nhập lại
*/
istream& operator>>(istream& is, CTime& a) {
	cout << "Nhap gio (0-23): ";
	is >> a.gio;
	while (a.gio < 0 || a.gio > 23) {
		cout << "Gio khong hop le, nhap lai: ";
		is >> a.gio;
	}
	cout << "Nhap phut (0-59): ";
	is >> a.phut;
	while (a.phut < 0 || a.phut > 59) {
		cout << "Phut khong hop le, nhap lai: ";
		is >> a.phut;
	}
	cout << "Nhap giay (0-59): ";
	is >> a.giay;
	while (a.giay < 0 || a.giay > 59) {
		cout << "Giay khong hop le, nhap lai: ";
		is >> a.giay;
	}
	return is;
}

/*
	Toán tử xuất thời gian
	Input: Thời điểm a
	Output: In ra thời gian dạng hh:mm:ss
	Hướng giải thuật:
	- Dùng setw và setfill để in đủ 2 chữ số
	- In theo định dạng giờ:phút:giây
*/
ostream& operator<<(ostream& os, const CTime& a) {
	os << setfill('0') << setw(2) << a.gio << ":"
		<< setw(2) << a.phut << ":"
		<< setw(2) << a.giay;
	return os;
}