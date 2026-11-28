#include"RouteWiseSystem.h"
#include"interface.h"
void reportLoad(const string& what, const string& file, int loaded, int skipped)
{
	if (loaded < 0)
	{
		cout << what << ": file '" << file << "' not found." << endl;
	}
	else
	{
		cout << what << ": " << loaded << " loaded, " << skipped << " skipped." << endl;
	}
}

void loadDataFiles(RouteWiseSystem& sys)
{
	int skipped = 0, n;
	n = sys.loadCustomers("customers.txt", skipped);
	reportLoad("Customers", "customers.txt", n, skipped);
	n = sys.loadNetwork("network.txt", skipped);
	reportLoad("Network  ", "network.txt", n, skipped);
	n = sys.loadParcels("parcels.txt", skipped);
	reportLoad("Parcels  ", "parcels.txt", n, skipped);
}
int main()
{
	int choice;
	RouteWiseSystem sys;     
	loadDataFiles(sys);
	pause();
	do
	{
		showMenu();
		choice = getMenuChoice();
		switch (choice)
		{
		case 1:
		{
			int id;
			string name, phone, address;
			inputCustomer(id, name, phone, address);
			if (sys.registerCustomer(id, name, phone, address))
			{
				cout << "Customer Registered Successfully !" << endl;
			}
			else
			{
				cout << "Registeration Failed! (Duplicate or Inavlid ID)" << endl;
			}
			break;
		}
		case 2:
		{
			int tid,cid,pr;
			string source, destination;
			float weight;
			inputParcel(tid, cid, source, destination, weight, pr);
			if (sys.registerParcel(tid, cid, source, destination, weight, pr))
			{
				cout << "Parcel Registered Successfully !" << endl;
			}
			else
			{
				cout << "Registeration of Parcel Failed! (Invalid or Duplicate ID or not registered Customer or invalid weight or Inavlid Priority)" << endl;
			}
			break;
		}
		case 3:
		{
			int tid;
			cout << "Enter Tracking ID: ";
			cin >> tid;
			if (cin.fail())
			{
				cin.clear();
				cin.ignore(1000, '\n');
				showMessage("Invalid Input!");
				break;
			}
			cin.ignore(1000, '\n');
			Parcel* found = sys.findParcel(tid);
			if (found != nullptr)
			{
				found->display();
			}
			else
			{
				showMessage("Parcel Not Found!");
			}
			break;
		}
		case 4:
		{
			int tid;
			cout << "Enter Tracking ID: ";
			cin >> tid;
			if (cin.fail())
			{
				cin.clear();
				cin.ignore(1000, '\n');
				showMessage("Invalid Input!");
				break;
			}
			cin.ignore(1000, '\n');
			if (sys.addNormalRequest(tid))
			{
				showMessage("Added to normal delivery queue.");
			}
			else
			{
				showMessage("Failed (parcel not found or already requested)");
			}
			break;
		}
		case 5:
		{
			int tid;
			cout << "Enter Tracking ID: ";
			cin >> tid;
			if (cin.fail())
			{
				cin.clear();
				cin.ignore(1000, '\n');
				showMessage("Invalid input!");
				break;
			}
			cin.ignore(1000, '\n');
			if (sys.addUrgentRequest(tid))
			{
				showMessage("Added to urgent delivery queue.");

			}
			else
			{
				showMessage("Failed (not found, already requested, or not urgent priority).");
			}
			break;
		}
		case 6:
		{
			Parcel* p;
			if (sys.processNextDelivery(p))
			{
				showMessage("Now processing:");
				p->display();
			}
			else
			{
				showMessage("No pending deliveries.");
			}
			break;
		}
		case 7:
		{
			int tid;
			cout << "Enter Tracking ID: ";
			cin >> tid;
			if (cin.fail())
			{ 
				cin.clear();
				cin.ignore(1000, '\n');
				showMessage("Invalid input!");
				break;
			}
			cin.ignore(1000, '\n');
			if (sys.markDelivered(tid))
			{
				showMessage("Parcel marked as Delivered.");
			}
			else
			{
				showMessage("Failed (parcel not found or not in Processing state).");
			}
			break;
		}
		case 8:
		{
			string msg;
			sys.undoLastOperation(msg);
			showMessage(msg);
			break;
		}
		case 9:
		{
			sys.displayPending();
			break;
		}
		case 10:
		{
			cout << "================ Parcels =================" << endl;
			sys.displayParcels();
			cout << "================ Customers =================" << endl;
			sys.displayCustomers();
			break;
		}
		case 11:
		{
			int sub;
			do
			{
				showNetworkMenu();
				sub = getSubMenuChoice();
				switch (sub)
				{
				case 1:
				{
					string name;
					inputLocation(name);
					if (sys.addLocation(name))
					{
						showMessage("Location added.");
					}
					else
					{
						showMessage("Failed (empty or duplicate name).");
					}
					break;
				}
				case 2:
				{
					string a, b; int w;
					inputRoad(a, b, w);
					if (sys.addRoad(a, b, w))
					{
						showMessage("Road added.");
					}
					else
					{
						showMessage("Failed (location not found, same location, road exists, or invalid distance).");
					}
					break;
				}
				case 3:
					sys.displayNetworkList();
					break;
				case 4:
					sys.displayNetworkMatrix();
					break;
				case 5:
				{
					int skipped = 0;
					int n = sys.loadNetwork("network.txt", skipped);
					reportLoad("Network", "network.txt", n, skipped);
					break;
				}
				case 6:
					break;
				default:
					showMessage("Invalid choice!");
				}
				if (sub != 6)
				{
					pause();
				}
			} while (sub != 6);
			break;
		}
		case 12:
		{
			string start, dest;
			inputTraversal(start, dest);
			sys.bfsTraversal(start);
			if (!dest.empty())
			{
				if (sys.isReachable(start, dest))
				{
					showMessage(dest + " is reachable from " + start + ".");
				}
				else
				{
					showMessage(dest + " is NOT reachable from " + start + " (or a name is wrong).");
				}
			}
			break;
		}
		case 13:
		{
			string start, dest;
			inputTraversal(start, dest);
			sys.dfsTraversal(start);
			if (!dest.empty())
			{
				if (sys.isReachable(start, dest))
				{
					showMessage(dest + " is reachable from " + start + ".");
				}
				else
				{
					showMessage(dest + " is NOT reachable from " + start + " (or a name is wrong).");
				}
			}
			break;
		}
		case 14:
		{
			string from, to;
			inputRoute(from, to);
			cout << "\nSource: " << from << endl;
			cout << "Destination: " << to << endl;
			cout << "Recommended Route:" << endl;
			if (!sys.findShortestRoute(from, to))
			{
				showMessage("(Route not available. Check names or connectivity.)");
			}
			break;
		}
		case 15:
		{
			cout << "\n=== Minimum Spanning Tree (Network Planning) ===\n";
			sys.generateMST();
			break;
		}
		case 16:
			sys.compareBSTAVL();
			break;
		case 17:
			sys.displayStatistics();
			break;
		case 18:
			cout << "GoodBye!" << endl;
			break;
		default:
			cout << "Invalid Choice!" << endl;
		}
		if (choice == 1 || choice == 2 || choice == 4 || choice == 5 || choice == 6 || choice == 7 || choice == 8 || choice == 11)
		{
			sys.saveAll();
		}
		if (choice != 18 && choice != 11)
		{
			pause();
		}
	} while (choice != 18);
	return 0;
}