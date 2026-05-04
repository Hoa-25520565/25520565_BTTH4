#pragma once
#include <iostream>

class CTime {
private:
	int gio;
	int phut;
	int giay;
public:
	CTime(int gio = 0, int phut = 0, int giay = 0);
	friend CTime operator+(const CTime& a, int b);
	friend CTime operator-(const CTime& a, int b);
	friend CTime operator++(CTime& a, int);
	friend CTime& operator++(CTime& a);
	friend CTime operator--(CTime& a, int);
	friend CTime& operator--(CTime& a);
	friend std::istream& operator>>(std::istream& is, CTime& a);
	friend std::ostream& operator<<(std::ostream& os, const CTime& a);
};