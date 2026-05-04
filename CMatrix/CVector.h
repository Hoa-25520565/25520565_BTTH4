#pragma once
#include <iostream>
#include <vector>

class CVector {
private:
	int n;
	std::vector<double> a;
public:
	CVector(int n = 0);
	double& operator[](int i);
	const double& operator[](int i) const;
	int LaySoChieu();
	friend std::istream& operator>>(std::istream& is, CVector& a);
	friend std::ostream& operator<<(std::ostream& os, const CVector& a);
};