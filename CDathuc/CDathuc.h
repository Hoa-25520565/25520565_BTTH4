#pragma once
#include <iostream>
#include <vector>

class CDathuc {
private:
	int n;
	std::vector<double> a;
public:
	CDathuc(int n = 0);
	friend CDathuc operator+(const CDathuc& a, const CDathuc& b);
	friend CDathuc operator-(const CDathuc& a, const CDathuc& b);
	friend CDathuc operator*(const CDathuc& a, const CDathuc& b);
	friend bool operator==(const CDathuc& a, const CDathuc& b);
	friend bool operator!=(const CDathuc& a, const CDathuc& b);
	double& operator[](int i);
	const double& operator[](int i) const;
	double operator()(int x);
	friend std::istream& operator>>(std::istream& is, CDathuc& a);
	friend std::ostream& operator<<(std::ostream& os, const CDathuc& a);
	int Layn();
};