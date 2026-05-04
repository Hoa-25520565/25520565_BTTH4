#include <iostream>
#include "CVector.h"
using namespace std;

int main() {
	//Nhập và xuất hai vector A, B
	CVector a, b;
	cout << "Nhap vector A:\n";
	cin >> a;
	cout << "Vector A da nhap la: A = " << a << endl;
	cout << "Nhap vector B:\n";
	cin >> b;
	cout << "Vector B da nhap la: B = " << b << endl;
	
	//Tính độ dài hai vector A, B
	cout << "Do dai vector A: |A| = " << a.TinhDoDai() << endl;
	cout << "Do dai vector B: |B| = " << b.TinhDoDai() << endl;
	
	//Tính toán hai vector A, B
	if (a.LaySoChieu() != b.LaySoChieu()) {
		cout << "2 vector A va B khac chieu khong the tinh toan\n";
	}
	else {
		cout << "A + B = " << a + b << endl;
		cout << "A - B = " << a - b << endl;
		cout << "A * B = " << a * b << endl;
	}

	//Nhân vector A với số thực k
	double k;
	cout << "Nhap so thuc k: ";
	cin >> k;
	cout << "k * A = " << k * a << endl;


	//Thay đổi và truy xuất tọa độ chiều thứ i của vector A
	int i, j;
	cout << "Nhap chieu can thay doi toa do: ";
	cin >> i;
	while (i<1 || i>a.LaySoChieu()) {
		cout << "Chieu khong hop le, nhap lai: ";
		cin >> i;
	}
	cout << "Nhap toa do moi cua chieu thu " << i << ": ";
	cin >> j;
	a[i - 1] = j;
	cout << "A[" << i << "] = " << a[i - 1] << endl;
	cout << "Vector A moi: A = " << a << endl;
	cout << "Do dai moi cua A: |A| = " << a.TinhDoDai();
}