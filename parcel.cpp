#include"parcel.h"
Parcel::Parcel()
{
	trackingID = 0;
	customerID = 0;
	source = "";
	destination = "";
	weight = 0;
	priority = 0;
	status = "";
	arrivalOrder = 0;
}
Parcel::Parcel(int tid, int cid, string src, string dest, float w, int p):trackingID(tid),customerID(cid),source(src),destination(dest),weight(w),priority(p),status("Registered"),arrivalOrder(0)
{

}
void Parcel::display()const
{
	cout << "Tracking ID:" << trackingID << endl;
	cout << "Customer ID:" << customerID << endl;
	cout << "Source:" << source << endl;
	cout << "Destination:" << destination << endl;
	cout << "Weight:" << weight << endl;
	cout << "Priority:" << priority << endl;
	cout << "Status:" << status << endl;
	cout << "Arrival Order:" << arrivalOrder << endl;
}