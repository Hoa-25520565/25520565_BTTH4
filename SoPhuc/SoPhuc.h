#pragma once
#include <iostream>
class SoPhuc {
private:
	double thuc;
	double ao;
public:
	SoPhuc(double thuc = 0, double ao = 0);
	friend SoPhuc operator+(const SoPhuc& a, const SoPhuc& b);
	friend SoPhuc operator-(const SoPhuc& a, const SoPhuc& b);
	friend SoPhuc operator*(const SoPhuc& a, const SoPhuc& b);
	friend SoPhuc operator/(const SoPhuc& a, const SoPhuc& b);
	friend bool operator==(const SoPhuc& a, const SoPhuc& b);
	friend bool operator!=(const SoPhuc& a, const SoPhuc& b);
	friend std::istream& operator>>(std::istream& is, SoPhuc& a);
	friend std::ostream& operator<<(std::ostream& os, const SoPhuc& a);
	bool KiemTraBang0();
};