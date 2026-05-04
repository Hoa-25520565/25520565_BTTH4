#pragma once
#include <iostream>
#include <vector>

class CVector {
private:
	int n;
	std::vector<double> a;
public:
	CVector(int n = 0);
	friend CVector operator+(const CVector& a, const CVector& b);
	friend CVector operator-(const CVector& a, const CVector& b);
	friend CVector operator*(const CVector& a, double k);
	friend CVector operator*(double k, const CVector& a);
	friend double operator*(const CVector& a, const CVector& b);
	double& operator[](int i);
	const double& operator[](int i) const;
	friend std::istream& operator>>(std::istream&, CVector& a);
	friend std::ostream& operator<<(std::ostream&, const CVector& a);
	double TinhDoDai();
	int LaySoChieu();
};