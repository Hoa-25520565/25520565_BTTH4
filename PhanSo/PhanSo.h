#pragma once
#include <iostream>
class PhanSo {
private:
	int tu;
	int mau;
public:
	PhanSo(int tu = 0, int mau = 1);
	friend PhanSo operator+(const PhanSo& a, const PhanSo& b);
	friend PhanSo operator-(const PhanSo& a, const PhanSo& b);
	friend PhanSo operator*(const PhanSo& a, const PhanSo& b);
	friend PhanSo operator/(const PhanSo& a, const PhanSo& b);
	friend bool operator==(const PhanSo& a, const PhanSo& b);
	friend bool operator>(const PhanSo& a, const PhanSo& b);
	friend bool operator<(const PhanSo& a, const PhanSo& b);
	friend std::istream& operator>>(std::istream& is, PhanSo &a);
	friend std::ostream& operator<<(std::ostream& os, const PhanSo& a);
	void RutGon();
	bool KiemTraBang0();
};