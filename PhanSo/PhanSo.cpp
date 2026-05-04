#include <iostream>
#include "PhanSo.h"
using namespace std;

/*
    Constructor có tham số
    Input: Hai số nguyên tu, mau
    Output: Khởi tạo phân số với tử và mẫu tương ứng
    Hướng giải thuật:
    Gán giá trị tu và mau cho thuộc tính của đối tượng
*/
PhanSo::PhanSo(int tu, int mau) :tu(tu), mau(mau) {}

/*
    Hàm tìm UCLN
    Input: Hai số nguyên a, b
    Output: Ước chung lớn nhất của a và b
    Hướng giải thuật:
    Dùng thuật toán Euclid: lặp chia lấy dư của a cho b, gán a
    bằng b và b bằng phần dư đến khi b = 0, khi đó a chính là UCLN.
*/
int UCLN(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

/*
    Hàm rút gọn phân số
    Input: Phân số hiện tại
    Output: Phân số đã rút gọn
    Hướng giải thuật:
    Tìm ƯCLN của tử và mẫu, chia cả tử và mẫu cho UCLN.
    Nếu mẫu âm thì đổi dấu để mẫu luôn dương.
*/
void PhanSo::RutGon() {
    int r = UCLN(tu, mau);
    tu /= r;
    mau /= r;
    if (mau < 0) {
        tu *= -1;
        mau *= -1;
    }
}

/*
    Toán tử cộng hai phân số
    Input: Hai phân số a, b
    Output: Tổng của hai phân số
    Hướng giải thuật:
    Quy đồng mẫu:
    tu = a.tu * b.mau + b.tu * a.mau
    mau = a.mau * b.mau
    Sau đó rút gọn kết quả
*/
PhanSo operator+(const PhanSo& a, const PhanSo& b) {
    PhanSo c(a.tu * b.mau + b.tu * a.mau, a.mau * b.mau);
    c.RutGon();
    return c;
}

/*
    Toán tử trừ hai phân số
    Input: Hai phân số a, b
    Output: Hiệu của hai phân số
    Hướng giải thuật:
    Quy đồng mẫu:
    tu = a.tu * b.mau - b.tu * a.mau
    mau = a.mau * b.mau
    Sau đó rút gọn kết quả
*/
PhanSo operator-(const PhanSo& a, const PhanSo& b) {
    PhanSo c(a.tu * b.mau - b.tu * a.mau, a.mau * b.mau);
    c.RutGon();
    return c;
}

/*
    Toán tử nhân hai phân số
    Input: Hai phân số a, b
    Output: Tích của hai phân số
    Hướng giải thuật:
    Nhân tử với tử, mẫu với mẫu
    Sau đó rút gọn kết quả
*/
PhanSo operator*(const PhanSo& a, const PhanSo& b) {
    PhanSo c(a.tu * b.tu, a.mau * b.mau);
    c.RutGon();
    return c;
}

/*
    Toán tử chia hai phân số
    Input: Hai phân số a, b
    Output: Thương của hai phân số
    Hướng giải thuật:
    Nhân a với nghịch đảo của b:
    tu = a.tu * b.mau
    mau = a.mau * b.tu
    Sau đó rút gọn kết quả
*/
PhanSo operator/(const PhanSo& a, const PhanSo& b) {
    PhanSo c(a.tu * b.mau, a.mau * b.tu);
    c.RutGon();
    return c;
}

/*
    Toán tử so sánh bằng
    Input: Hai phân số a, b
    Output: true nếu hai phân số bằng nhau, ngược lại false
    Hướng giải thuật:
    - So sánh trực tiếp tử và mẫu của 2 phân số
    - Nếu cả tử và mẫu đều bằng nhau thì bằng nhau
    - Ngược lại thì khác nhau
*/
bool operator==(const PhanSo& a, const PhanSo& b) {
    return (a.tu == b.tu && a.mau == b.mau);
}

/*
    Toán tử so sánh lớn hơn
    Input: Hai phân số a, b
    Output: true nếu a > b, ngược lại false
    Hướng giải thuật:
    So sánh tích chéo:
    a.tu * b.mau > a.mau * b.tu
*/
bool operator>(const PhanSo& a, const PhanSo& b) {
    return (a.tu * b.mau > a.mau * b.tu);
}

/*
    Toán tử so sánh nhỏ hơn
    Input: Hai phân số a, b
    Output: true nếu a < b, ngược lại false
    Hướng giải thuật:
    So sánh tích chéo:
    a.tu * b.mau < a.mau * b.tu
*/
bool operator<(const PhanSo& a, const PhanSo& b) {
    return (a.tu * b.mau < b.tu * a.mau);
}

/*
    Toán tử nhập phân số
    Input: Dữ liệu từ bàn phím (tử và mẫu)
    Output: Gán giá trị cho phân số a
    Hướng giải thuật:
    - Nhập tử
    - Nhập mẫu (kiểm tra mẫu khác 0)
    - Nếu mẫu = 0 thì yêu cầu nhập lại
*/
istream& operator>>(istream& is, PhanSo& a) {
    cout << "Nhap tu: ";
    is >> a.tu;
    cout << "Nhap mau (khac 0): ";
    is >> a.mau;
    while (a.mau == 0) {
        cout << "Mau khong hop le, nhap lai: ";
        is >> a.mau;
    }
    return is;
}

/*
    Toán tử xuất phân số
    Input: Phân số a
    Output: Hiển thị phân số ra màn hình
    Hướng giải thuật:
    - Nếu mẫu = 1 thì in tử
    - Ngược lại in dạng tu/mau
*/
ostream& operator<<(ostream& os, const PhanSo& a) {
    if (a.mau == 1) os << a.tu;
    else os << a.tu << "/" << a.mau;
    return os;
}

/*
    Hàm kiểm tra phân số bằng 0
    Input: Phân số hiện tại
    Output: true nếu phân số bằng 0, ngược lại false
    Hướng giải thuật:
    Kiểm tra tử số có bằng 0 hay không
*/
bool PhanSo::KiemTraBang0() {
    return tu == 0;
}