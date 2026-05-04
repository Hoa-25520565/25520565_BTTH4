#include <iostream>
#include "PhanSo.h"
using namespace std;

int main() {
	//Nhập hai phân số A, B
	PhanSo a, b;
	cout << "Nhap phan so A:\n";
	cin >> a;
	cout << "Nhap phan so B:\n";
	cin >> b;

	//Rút gọn và xuất hai phân số A, B
	a.RutGon();
	cout << "Phan so A da rut gon: " << a << endl;
	b.RutGon();
	cout << "Phan so B da rut gon: " << b << endl;

	//Thực hiện các phép tính
	cout << "A + B = " << a + b << endl;
	cout << "A - B = " << a - b << endl;
	cout << "A * B = " << a * b << endl;
	if (b.KiemTraBang0())
		cout << "Khong the chia cho 0\n";
	else cout << "A / B = " << a / b << endl;
	
	//So sánh A và B
	if (a == b) cout << "A == B\n";
	else if (a > b) cout << "A > B\n";
	else if (a < b) cout << "A < B\n";
}