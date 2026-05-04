#include <iostream>
#include "CDate.h"
using namespace std;

/*
    Constructor có tham số
    Input: Ba số nguyên ngay, thang, nam
    Output: Khởi tạo ngày với ngày, tháng, năm tương ứng
    Hướng giải thuật:
    Gán giá trị ngay, thang, nam cho các thuộc tính của đối tượng
*/
CDate::CDate(int ngay, int thang, int nam) :
	ngay(ngay), thang(thang), nam(nam) {
}

/*
    Hàm kiểm tra năm nhuận
    Input: Số nguyên n (năm)
    Output: true nếu là năm nhuận, false nếu không
    Hướng giải thuật:
    Năm nhuận là năm chia hết cho 4 và không chia hết cho 100,
    hoặc chia hết cho 400.
*/
bool LaNamNhuan(int n) {
    return (n % 4 == 0 && n % 100 != 0) || (n % 400 == 0);
}

/*
    Hàm xác định số ngày trong tháng
    Input: 2 số nguyên tháng t và năm n
    Output: Số ngày của tháng đó trong năm n
    Hướng giải thuật:
    - Các tháng 1,3,5,7,8,10,12 có 31 ngày
    - Các tháng 4,6,9,11 có 30 ngày
    - Tháng 2 có 29 ngày nếu năm nhuận và 28 ngày nếu không
*/
int SoNgayTrongThang(int t, int n) {
    switch (t) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        return 31;
    case 4: case 6: case 9: case 11:
        return 30;
    case 2:
        return LaNamNhuan(n) ? 29 : 28;
    default:
        return 0;
    }
}

/*
    Toán tử cộng ngày tháng năm với số ngày
    Input: Ngày tháng năm a, số nguyên b (số ngày cần cộng)
    Output: Ngày tháng năm sau khi cộng b ngày
    Hướng giải thuật:
    - Cộng b vào ngày tháng năm
    - Nếu vượt số ngày trong tháng thì trừ đi và tăng tháng
    - Nếu tháng > 12 thì tăng năm và đưa tháng về 1
*/
CDate operator+(const CDate& a, int b) {
    CDate c = a;
    c.ngay += b;
    while (c.ngay > SoNgayTrongThang(c.thang, c.nam)) {
        c.ngay -= SoNgayTrongThang(c.thang, c.nam);
        c.thang++;
        if (c.thang > 12) {
            c.nam++;
            c.thang = 1;
        }
    }
    return c;
}

/*
    Toán tử trừ ngày tháng năm với số ngày
    Input: Ngày tháng năm a, số nguyên b (số ngày cần trừ)
    Output: Ngày tháng năm sau khi trừ b ngày
    Hướng giải thuật:
    - Trừ b khỏi ngày tháng năm
    - Nếu ngày < 1 thì giảm tháng
    - Nếu tháng < 1 thì giảm năm và đưa tháng về 12
    - Cộng thêm số ngày của tháng mới
*/
CDate operator-(const CDate& a, int b) {
    CDate c = a;
    c.ngay -= b;
    while (c.ngay < 1) {
        c.thang--;
        if (c.thang < 1) {
            c.nam--;
            c.thang = 12;
        }
        c.ngay += SoNgayTrongThang(c.thang, c.nam);
    }
    return c;
}

/*
    Toán tử tăng hậu tố (a++)
    Input: Ngày tháng năm a
    Output: Giá trị cũ của a trước khi tăng 1 ngày
    Hướng giải thuật:
    - Lưu lại giá trị ban đầu
    - Tăng ngày lên 1
    - Nếu vượt tháng thì chuyển tháng, năm
    - Trả về giá trị ban đầu
*/
CDate& operator++(CDate& a) {
    a.ngay++;
    if (a.ngay > SoNgayTrongThang(a.thang, a.nam)) {
        a.ngay = 1;
        a.thang++;
        if (a.thang > 12) {
            a.thang = 1;
            a.nam++;
        }
    }
    return a;
}

/*
    Toán tử tăng tiền tố (++a)
    Input: Ngày tháng năm a
    Output: Giá trị của a sau khi tăng 1 ngày
    Hướng giải thuật:
    - Tăng ngày lên 1
    - Nếu vượt tháng thì chuyển tháng, năm
    - Trả về giá trị sau khi tăng
*/
CDate operator++(CDate& a, int) {
    CDate temp = a;
    a.ngay++;
    if (a.ngay > SoNgayTrongThang(a.thang, a.nam)) {
        a.ngay = 1;
        a.thang++;
        if (a.thang > 12) {
            a.thang = 1;
            a.nam++;
        }
    }
    return temp;
}

/*
    Toán tử giảm hậu tố (a--)
    Input: Ngày tháng na
    Output: Giá trị cũ của a trước khi giảm 1 ngày
    Hướng giải thuật:
    - Lưu lại giá trị ban đầu
    - Giảm ngày đi 1
    - Nếu ngày < 1 thì lùi tháng, năm
    - Trả về giá trị ban đầu
*/
CDate& operator--(CDate& a) {
    a.ngay--;
    if (a.ngay < 1) {
        a.thang--;
        if (a.thang < 1) {
            a.thang = 12;
            a.nam--;
        }
        a.ngay = SoNgayTrongThang(a.thang, a.nam);
    }
    return a;
}

/*
    Toán tử giảm tiền tố (--a)
    Input: Ngày tháng năm a
    Output: Giá trị của a sau khi giảm 1 ngày
    Hướng giải thuật:
    - Giảm ngày đi 1
    - Nếu ngày < 1 thì lùi tháng, năm
    - Trả về giá trị sau khi giảm
*/
CDate operator--(CDate& a, int) {
    CDate temp = a;
    a.ngay--;
    if (a.ngay < 1) {
        a.thang--;
        if (a.thang < 1) {
            a.thang = 12;
            a.nam--;
        }
        a.ngay = SoNgayTrongThang(a.thang, a.nam);
    }
    return temp;
}

/*
    Hàm chuyển ngày tháng năm sang số ngày
    Input: Ba số nguyên d, m, y
    Output: Số ngày tương ứng
    Hướng giải thuật:
    - Nếu tháng <= 2 thì giảm năm, tăng tháng thêm 12
    - Áp dụng công thức chuyển đổi sang số ngày tuyệt đối
*/
long long DateToDays(int d, int m, int y) {
    if (m <= 2) {
        y--;
        m += 12;
    }
    return 365LL * y + y / 4 - y / 100 + y / 400 + (153 * m - 457) / 5 + d - 306;
}

/*
    Toán tử trừ hai ngày tháng năm
    Input: Hai ngày tháng năm a và b
    Output: Khoảng cách giữa hai ngày tháng năm (đơn vị ngày)
    Hướng giải thuật:
    - Chuyển hai ngày tháng năm về số ngày
    - Lấy hiệu hai giá trị
*/
long long operator-(const CDate& a, const CDate& b) {
    long long da = DateToDays(a.ngay, a.thang, a.nam);
    long long db = DateToDays(b.ngay, b.thang, b.nam);
    return da - db;
}

/*
    Toán tử nhập ngày tháng năm
    Input: Dữ liệu từ bàn phím (ngày, tháng, năm)
    Output: Gán giá trị hợp lệ cho ngày tháng năm a
    Hướng giải thuật:
    - Lặp đến khi nhập đúng
    - Kiểm tra lỗi định dạng bằng is.fail()
    - Nếu lỗi thì xóa và nhập lại
    - Kiểm tra hợp lệ của ngày tháng năm
    - Sai thì nhập lại, đúng thì thoát
*/
istream& operator>>(istream& is, CDate& a) {
    while (true) {
        cout << "Nhap ngay: ";
        is >> a.ngay;
        if (is.fail()) {
            is.clear();
            is.ignore(1000, '\n');
            cout << "Nhap sai dinh dang, nhap lai:\n";
            continue;
        }
        cout << "Nhap thang: ";
        is >> a.thang;
        if (is.fail()) {
            is.clear();
            is.ignore(1000, '\n');
            cout << "Nhap sai dinh dang, nhap lai:\n";
            continue;
        }
        cout << "Nhap nam: ";
        is >> a.nam;
        if (is.fail()) {
            is.clear();
            is.ignore(1000, '\n');
            cout << "Nhap sai dinh dang, nhap lai:\n";
            continue;
        }
        if (a.nam < 0 || a.thang < 1 || a.thang > 12 ||
            a.ngay < 1 || a.ngay > SoNgayTrongThang(a.thang, a.nam)) {

            cout << "Ngay thang nam khong hop le, nhap lai!\n";
            continue;
        }
        break;
    }
    return is;
}

/*
    Toán tử xuất ngày tháng năm
    Input: Ngày tháng năm a
    Output: In ra ngày tháng năm dạng dd/mm/yyyy
    Hướng giải thuật:
    In ngày, tháng, năm cách nhau bởi dấu '/'
*/
ostream& operator<<(ostream& os, const CDate& a) {
    os << a.ngay << "/" << a.thang << "/" << a.nam;
    return os;
}