#include <iostream>
#include "CDate.h"
using namespace std;

int main() {
	//Nhập và xuất ngày tháng năm A
	CDate a;
	cout << "Nhap ngay thang nam A:\n";
	cin >> a;
	cout << "Ngay thang nam A da nhap la: " << a << endl;
	
	//Cộng trừ thêm một số ngày vào ngày tháng năm A
	int c, t;
	cout << "Nhap so ngay cong vao (duong): ";
	cin >> c;
	cout << "Ngay thang nam A sau khi cong vao " << c << " ngay la: " << a + c << endl;
	cout << "Nhap so ngay tru di (duong): ";
	cin >> t;
	cout << "Ngay thang nam A sau khi tru di " << t << " ngay la: " << a - t << endl;

	//Thêm bớt một ngày vào ngày tháng năm A
	cout << "A++: " << a++ << endl;
	cout << "++A: " << ++a << endl;
	cout << "A--: " << a-- << endl;
	cout << "--A: " << --a << endl;

	//Nhập và xuất ngày tháng năm A
	CDate b;
	cout << "Nhap ngay thang nam B:\n";
	cin >> b;
	cout << "Ngay thang nam B da nhap la: " << b << endl;
	
	//Tính khoảng cách giữa hai ngày tháng năm
	long long days = b - a;
	cout << "Khoang cach giua hai ngay A va B la: B - A = " << days << " ngay " << endl;

	//Tính lãi suất tiền gửi ngân hàng
	double P, r;
	cout << "Nhap so tien gui P: ";
	cin >> P;
	cout << "Nhap lai suat r: ";
	cin >> r;
	cout << "So tien lai la: " << P * r * days / 365.0;
}