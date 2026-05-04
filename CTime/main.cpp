#include <iostream>
#include <windows.h>
#include "CTime.h"
using namespace std;

/*
	Hàm di chuyển con trỏ trong console
	Input: Hai số nguyên x, y (tọa độ vị trí cần di chuyển đến)
	Output: Không trả về giá trị, con trỏ console được di chuyển đến vị trí (x, y)
	Hướng giải thuật:
	- Tạo biến COORD chứa tọa độ (x, y)
	- Ép kiểu x, y về SHORT để phù hợp với COORD
	- Gọi hàm SetConsoleCursorPosition với handle của console
	- Con trỏ sẽ được đưa đến vị trí mong muốn
*/
void gotoXY(int x, int y) {
	COORD pos = { (SHORT)x, (SHORT)y };
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

int main() {
	//Nhập và xuất thời điểm A
	CTime a;
	cout << "Nhap thoi diem A:\n";
	cin >> a;
	cout << "Thoi diem A da nhap la: " << a << endl;
	
	int c, t;
	
	//Cộng thêm một số nguyên giây
	cout << "Nhap so giay cong them c: ";
	cin >> c;
	cout << "Thoi diem A da cong them " << c << " giay: " << a + c << endl;
	
	//Trừ đi một số nguyên giây
	cout << "Nhap so giay tru di t: ";
	cin >> t;
	cout << "Thoi diem A da tru di " << t << " giay: " << a - t << endl;
	
	//Thêm bớt một giây
	cout << "A++: " << a++ << endl;
	cout << "++A: " << ++a << endl;
	cout << "A--: " << a-- << endl;
	cout << "--A: " << --a << endl;

	//Tạo đồng hồ in ở góc trên bên phải màn hình
	cout << "\nDong ho dang chay...\n";

	while (true) {
		gotoXY(35, 0);
		cout << a;
		Sleep(1000);
		a++;
	}
}