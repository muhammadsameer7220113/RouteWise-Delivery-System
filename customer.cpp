#include"customer.h"
void customer::display() const
{
	cout << "ID:" << customer_ID << endl;
	cout << "Name:" << name << endl;
	cout << "Phone Number:" << phone_number << endl;
	cout << "Address:" << address << endl;
}