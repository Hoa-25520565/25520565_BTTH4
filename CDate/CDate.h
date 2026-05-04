#pragma once
#include <iostream>

class CDate {
private:
	int ngay;
	int thang;
	int nam;
public:
	CDate(int ngay = 0, int thang = 0, int nam = 0);
	friend CDate operator+(const CDate& a, int b);
	friend CDate operator-(const CDate& a, int b);
	friend CDate& operator++(CDate& a);
	friend CDate operator++(CDate& a, int);
	friend CDate& operator--(CDate& a);
	friend CDate operator--(CDate& a, int);
	friend long long operator-(const CDate& a, const CDate& b);
	friend std::istream& operator>>(std::istream& is, CDate& a);
	friend std::ostream& operator<<(std::ostream& os, const CDate& a);
};