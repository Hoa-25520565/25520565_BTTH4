#pragma once
#include <iostream>
#include <vector>
#include "CVector.h"

class CMatrix {
private:
	int hang;
	int cot;
	std::vector<std::vector<double>> a;
public:
	CMatrix(int hang = 0, int cot = 0);
	friend CMatrix operator+(const CMatrix& a, const CMatrix& b);
	friend CMatrix operator-(const CMatrix& a, const CMatrix& b);
	friend CMatrix operator*(const CMatrix& a, const CMatrix& b);
	friend CMatrix operator*(const CMatrix& a, double k);
	friend CMatrix operator*(double k, const CMatrix& a);
	friend CVector operator*(const CMatrix& a, const CVector& b);
	friend CVector operator*(const CVector& b, const CMatrix& a);
	std::vector<double>& operator[](int i);
	const std::vector<double>& operator[](int i) const;
	friend std::istream& operator>>(std::istream& is, CMatrix& a);
	friend std::ostream& operator<<(std::ostream& os, const CMatrix& a);
	int LaySoHang();
	int LaySoCot();
};