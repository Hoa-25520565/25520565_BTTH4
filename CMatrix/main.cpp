#include <iostream>
#include <vector>
#include "CMatrix.h"
using namespace std;

int main() {
	//Nhập và xuất ma trận A, B
	CMatrix a, b;
	cout << "Nhap ma tran A:\n";
	cin >> a;
	cout << "Ma tran A da nhap:\n" << a << endl;
	cout << "Nhap ma tran B:\n";
	cin >> b;
	cout << "Ma tran B da nhap:\n" << b << endl;

	//Cộng trừ hai ma trận A và B
	if (a.LaySoCot() == b.LaySoCot() && a.LaySoHang() == b.LaySoHang()) {
		cout << "A + B =\n" << a + b << endl;
		cout << "A - B =\n" << a - b << endl;
	}
	else {
		cout << "Hai ma tran khong cung kich thuoc de cong tru\n";
	}

	//Nhân hai ma trận A và B
	if (a.LaySoCot() == b.LaySoHang()) {
		cout << "A * B =\n" << a * b << endl;
	}
	else {
		cout << "Hai ma tran khong cung kich thuoc de nhan\n";
	}
	
	//Nhân ma trận A với số thực k
	double k;
	cout << "Nhap so thuc k: ";
	cin >> k;
	cout << "k * A =\n" << k * a << endl;

	//Nhân ma trận A với vector C
	CVector c;
	cin >> c;
	if (a.LaySoCot() == c.LaySoChieu()) {
		cout << "A * C = " << a * c << endl;
	}
	else {
		cout << "Ma tran A khong the nhan voi vector C\n";
	}

	//Nhân vector C với ma trận A
	if (c.LaySoChieu() == a.LaySoHang()) {
		cout << "C * A = " << c * a << endl;
	}
	else {
		cout << "Vector C khong the nhan voi ma tran A\n";
	}

	//Thay đổi và truy xuất tọa độ ô ở hàng i cột j của ma trận A
	int i, j;
	cout << "Nhap so hang cua o can thay doi he so: ";
	cin >> i;
	while (i<0 || i>a.LaySoHang()) {
		cout << "So hang khong hop le, nhap lai: ";
		cin >> i;
	}
	cout << "Nhap so cot cua o can thay doi he so: ";
	cin >> j;
	while (j<0 || j>a.LaySoCot()) {
		cout << "So cot khong hop le, nhap lai: ";
		cin >> j;
	}
	double s;
	cout << "Nhap he so moi cua o A[" << i << "][" << j << "]: ";
	cin >> s;
	a[i][j] = s;
	cout << "A[" << i << "][" << j << "] = " << a[i][j] << endl;
	cout << "Ma tran A moi:\n" << a << endl;
}