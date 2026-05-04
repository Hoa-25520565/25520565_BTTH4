#include <iostream>
#include "CDathuc.h"
using namespace std;

int main() {
	//Nhập và xuất hai đa thức A(x), B(x)
	CDathuc a, b;
	cout << "Nhap da thuc A(x):\n";
	cin >> a; 
	cout << "Da thuc A(x) da nhap: A(x) = " << a << endl;
	cout << "Nhap da thuc B(x):\n";
	cin >> b;
	cout << "Da thuc B(x) da nhap: B(x) = " << b << endl;

	//Tính toán và so sánh hai đa thức A(x), B(x)
	cout << "A(x) + B(x) = " << a + b << endl;
	cout << "A(x) - B(x) = " << a - b << endl;
	cout << "A(x) * B(x) = " << a * b << endl;
	if (a == b) cout << "A(x) == B(x)\n";
	else if (a != b) cout << "A(x) != B(x)\n";

	//Tính giá trị đa thức A(x)
	int x;
	cout << "Nhap x de tinh gia tri da thuc A(x): ";
	cin >> x;
	cout << "A(" << x << ") = " << a(x) << endl;

	//Thay đổi và truy xuất hệ số bậc i của đa thức A(x)
	int i, k;
	cout << "Nhap bac can thay doi he so: ";
	cin >> i;
	while (i<0 || i>a.Layn()) {
		cout << "Bac khong hop le, nhap lai: ";
		cin >> i;
	}
	cout << "Nhap he so moi cua bac " << i << ": ";
	cin >> k;
	a[i] = k;
	cout << "A[" << i << "] = " << a[i] << endl;
	cout << "Da thuc A(x) moi: A(x) = " << a << endl;
	cout << "Gia tri moi cua A(x): " << "A(" << x << ") = " << a(x);
}