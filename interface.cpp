#include"interface.h"
void showMenu()
{
	system("cls");
	cout << "==========================================" << endl;
	cout << "=       Route Wise Delivery System       =" << endl;
	cout << "==========================================" << endl;
	cout << "1.  Register Customer" << endl;
	cout << "2.  Register Parcel" << endl;
	cout << "3.  Search Parcel" << endl;
	cout << "4.  Add Normal Delivery Request" << endl;
	cout << "5.  Add Urgent Delivery Request" << endl;
	cout << "6.  Process Next Delivery" << endl;
	cout << "7.  Mark Parcel as Delievered" << endl;
	cout << "8.  Undo Last Operation" << endl;
	cout << "9.  Display Pending Delieveries" << endl;
	cout << "10. Display Parcel Records" << endl;
	cout << "11. Display City Network" << endl;
	cout << "12. BFS Network Traversal" << endl;
	cout << "13. DFS Network Traversal" << endl;
	cout << "14. Find Shortest Delivery Route" << endl;
	cout << "15. Generate Minimum Delivery Network" << endl;
	cout << "16. Compare BST and AVL Performance" << endl;
	cout << "17. Display System Statistics" << endl;
	cout << "18. Exit" << endl;
}
int getMenuChoice()
{
	string input = "";
	char c;
	cout << "Enter choice: ";
	while (true)
	{
		c = _getch();
		if (c == '\r')
		{
			if (!input.empty())
			{
				break;
			}
		}
		else if (c == '\b')
		{
			if (!input.empty())
			{
				input.pop_back();
				cout << "\b \b";
			}
		}
		else if (c >= '0' && c <= '9' && input.length() < 2)
		{
			input += c;
			cout << c;
		}
	}
	cout << endl;
	return stoi(input);
}
void pause()
{
	cout << "\nPress any key to continue..."; 
	_getch();
}
void inputCustomer(int& id, string& name, string& phone, string& address)
{
	cout << "Enter ID:";
	cin >> id;
	if (cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		id = -1;          
		return;
	}
	cin.ignore(1000, '\n');
	cout << "Enter Name:";
	getline(cin, name);
	cout << "Enter Phone Number:";
	getline(cin, phone);
	cout << "Enter Address:";
	getline(cin, address);
}
void inputParcel(int& tid, int& cid, string& src, string& dest, float& w, int& p)
{
	cout << "Enter Transaction ID:";
	cin >> tid;
	if (cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		tid = -1;
		return;
	}
	cout << "Enter Customer ID:";
	cin >> cid;
	if (cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cid = -1;
		return;
	}
	cin.ignore(1000, '\n');
	cout << "Enter Source:";
	getline(cin, src);
	cout << "Enter Destination:";
	getline(cin, dest);
	cout << "Enter Weight:";
	cin >> w;
	if (cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		w = -1;
		return;
	}
	cout << "Enter Priority:";
	cin >> p;
	if (cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		p = -1;
		return;
	}
	cin.ignore(1000, '\n');     
}
void showMessage(const string& msg)
{
	cout << msg << endl;
}
void showNetworkMenu()
{
	system("cls");
	cout << "==========================================" << endl;
	cout << "=            City Network Menu           =" << endl;
	cout << "==========================================" << endl;
	cout << "1. Add Location" << endl;
	cout << "2. Add Road" << endl;
	cout << "3. Display Adjacency List" << endl;
	cout << "4. Display Adjacency Matrix" << endl;
	cout << "5. Load Network From File" << endl;
	cout << "6. Back to Main Menu" << endl;
	cout << "Enter choice: ";
}
int getSubMenuChoice()
{
	char c;
	while (true)
	{
		c = _getch();
		if (c >= '0' && c <= '9')
		{
			cout << c << endl;
			return c - '0';
		}
	}
}
void inputLocation(string& name)
{
	cout << "Enter Location Name: ";
	getline(cin, name);
}
void inputRoad(string& a, string& b, int& weight)
{
	cout << "Enter First Location: ";
	getline(cin, a);
	cout << "Enter Second Location: ";
	getline(cin, b);
	cout << "Enter Distance (km): ";
	cin >> weight;
	if (cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		weight = -1;         
		return;
	}
	cin.ignore(1000, '\n');
}
void inputTraversal(string& start, string& dest)
{
	cout << "Enter Start Location: ";
	getline(cin, start);
	cout << "Enter Destination (press Enter to skip): ";
	getline(cin, dest);
}
void inputRoute(string& from, string& to)
{
	cout << "Enter Source Location: ";
	getline(cin, from);
	cout << "Enter Destination Location: ";
	getline(cin, to);
}