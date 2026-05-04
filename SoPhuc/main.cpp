#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
	//Nhập và xuất 2 số phức A, B
	SoPhuc a, b;
	cout << "Nhap so phuc A:\n";
	cin >> a;
	cout << "Nhap so phuc B:\n";
	cin >> b;
	cout << "So phuc A: " << a << endl;
	cout << "So phuc B: " << b << endl;

	//Thực hiện các phép toán
	cout << "A + B = " << a + b << endl;
	cout << "A - B = " << a - b << endl;
	cout << "A * B = " << a * b << endl;
	if (b.KiemTraBang0())
		cout << "Khong the chia cho 0\n";
	else
		cout << "A / B = " << a / b << endl;
	if (a == b)
		cout << "A == B\n";
	else if (a != b)
		cout << "A != B\n";
}