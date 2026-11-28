#pragma once
#include<iostream>
#include <string>
using namespace std;
struct customer
{
	int customer_ID;
	string name;
	string phone_number;
	string address;
	customer() :customer_ID(0), name(""), phone_number(""), address("")
	{

	}
	customer(int id, string n, string no, string add) :customer_ID(id), name(n), phone_number(no), address(add)
	{

	}
	void display() const;
};
