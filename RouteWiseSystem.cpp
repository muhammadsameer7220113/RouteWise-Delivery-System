#include"RouteWiseSystem.h"
#include<fstream>
static string trim(const string& s)
{
	size_t a = 0, b = s.length();
	while (a < b && (s[a] == ' ' || s[a] == '\t' || s[a] == '\r'))
	{
		a++;
	}
	while (b > a && (s[b - 1] == ' ' || s[b - 1] == '\t' || s[b - 1] == '\r'))
	{
		b--;
	}
	return s.substr(a, b - a);
}
static string clean(string s)
{
	for (size_t i = 0; i < s.length(); i++)
	{
		if (s[i] == '|')
		{
			s[i] = '-';
		}
	}
	return s;
}
static int splitLine(const string& line, char delim, string fields[], int maxFields)
{
	int count = 0;
	size_t start = 0;
	while (count < maxFields)
	{
		size_t pos = line.find(delim, start);
		if (pos == string::npos)
		{
			fields[count++] = trim(line.substr(start));
			break;
		}
		fields[count++] = trim(line.substr(start, pos - start));
		start = pos + 1;
	}
	return count;
}

static bool toInt(const string& s, int& out)
{
	if (s.empty() || s.length() > 9)
	{
		return false;
	}
	size_t i = (s[0] == '-') ? 1 : 0;
	if (i >= s.length())
	{
		return false;
	}
	for (size_t j = i; j < s.length(); j++)
	{
		if (s[j] < '0' || s[j] > '9')
		{
			return false;
		}
	}
	out = stoi(s);
	return true;
}
static bool toFloat(const string& s, float& out)
{
	if (s.empty() || s.length() > 12)
	{
		return false;
	}
	int dots = 0, digits = 0;
	for (size_t i = 0; i < s.length(); i++)
	{
		if (s[i] == '.')
		{
			dots++;
			if (dots > 1)
			{
				return false;
			}
		}
		else if (s[i] >= '0' && s[i] <= '9')
		{
			digits++;
		}
		else
		{
			return false;
		}
	}
	if (digits == 0)
	{
		return false;
	}
	out = stof(s);
	return true;
}
int RouteWiseSystem::loadCustomers(const string& file, int& skipped)
{
	ifstream in(file);
	if (!in.is_open())
	{
		return -1;
	}
	string line, f[10];
	int loaded = 0;
	skipped = 0;
	while (getline(in, line))
	{
		line = trim(line);
		if (line.empty() || line[0] == '#')
		{
			continue;
		}
		int n = splitLine(line, '|', f, 10);
		int id;
		if (n != 4 || !toInt(f[0], id) || f[1].empty() || !registerCustomer(id, f[1], f[2], f[3]))
		{
			skipped++;
			continue;
		}
		loaded++;
	}
	return loaded;
}

int RouteWiseSystem::loadNetwork(const string& file, int& skipped)
{
	ifstream in(file);
	if (!in.is_open())
	{
		return -1;
	}
	string line, f[10];
	int loaded = 0;
	skipped = 0;
	while (getline(in, line))
	{
		line = trim(line);
		if (line.empty() || line[0] == '#')
		{
			continue;
		}
		int n = splitLine(line, '|', f, 10);
		int w;
		bool ok = false;
		if (f[0] == "L" && n == 2)
		{
			ok = addLocation(f[1]);
		}
		else if (f[0] == "R" && n == 4 && toInt(f[3], w))
		{
			ok = addRoad(f[1], f[2], w);
		}
		if (!ok)
		{ 
			skipped++;
			continue;
		}
		loaded++;
	}
	return loaded;
}

int RouteWiseSystem::loadParcels(const string& file, int& skipped)
{
	ifstream in(file);
	if (!in.is_open())
	{
		return -1;
	}
	string line, f[10];
	int loaded = 0;
	skipped = 0;
	while (getline(in, line))
	{
		line = trim(line);
		if (line.empty() || line[0] == '#')
		{
			continue;
		}
		int n = splitLine(line, '|', f, 10);
		int tid, cid, pr;
		float w;
		bool ok = (n == 6 || n == 7) && toInt(f[0], tid) && toInt(f[1], cid) && toFloat(f[4], w) && toInt(f[5], pr) && registerParcel(tid, cid, f[2], f[3], w, pr);
		if (!ok)
		{
			skipped++;
			continue;
		}
		loaded++;
		if (n == 7)
		{
			Parcel* q = findParcel(tid);
			if (f[6] == "Y" || f[6] == "y")
			{
				if (pr == 2)
				{
					addUrgentRequest(tid);
				}
				else
				{
					addNormalRequest(tid);
				}
			}
			else if (f[6] == "P")
			{
				q->status = "Processing";
			}
			else if (f[6] == "D")
			{
				q->status = "Delivered";
				deliveryHistory.insertAtEnd(q);
			}
		}
	}
	return loaded;
}
bool RouteWiseSystem::saveAll() const
{
	ofstream c("customers.txt");
	ofstream n("network.txt");
	ofstream p("parcels.txt");
	if (!c.is_open() || !n.is_open() || !p.is_open())
	{
		return false;
	}
	c << "# id|name|phone|address\n";
	for (Node<customer>* t = customers.getHead(); t != nullptr; t = t->next)
	{
		c << t->data.customer_ID << "|" << clean(t->data.name) << "|" << clean(t->data.phone_number) << "|" << clean(t->data.address) << "\n";
	}
	n << "# L|name   ya   R|locationA|locationB|km\n";
	network.saveTo(n);
	p << "# tid|cid|source|destination|weight|priority|state (N=registered, Y=pending, P=processing, D=delivered)\n";
	for (Node<Parcel*>* t = parcels.getHead(); t != nullptr; t = t->next)
	{
		Parcel* q = t->data;
		char state = 'N';
		if (q->status == "Pending")
		{
			state = 'Y';
		}
		else if (q->status == "Processing")
		{
			state = 'P';
		}
		else if (q->status == "Delivered")
		{
			state = 'D';
		}
		p << q->trackingID << "|" << q->customerID << "|" << clean(q->source) << "|" << clean(q->destination) << "|" << q->weight << "|" << q->priority << "|" << state << "\n";
	}
	return true;
}
RouteWiseSystem::RouteWiseSystem()
{
	nextArrival = 1;
}
customer* RouteWiseSystem::findCustomer(int id)
{
	Node<customer>* temp;
	temp = customers.getHead();
	while (temp != nullptr)
	{
		if (temp->data.customer_ID == id)
		{
			return &temp->data;
		}
		temp = temp->next;
	}
	return nullptr;
}
bool RouteWiseSystem::registerCustomer(int id, string name, string phone, string address)
{
	if (findCustomer(id) != nullptr || id <= 0)
	{
		return false;
	}
	customers.insertAtEnd(customer(id, name, phone, address));
	return true;
}
void RouteWiseSystem::displayCustomers()
{
	if (customers.isEmpty())
	{
		cout << "List is Empty...." << endl;
		return;
	}
	else
	{
		Node<customer>* temp = customers.getHead();
		while (temp != nullptr)
		{
			temp->data.display();
			temp = temp->next;
		}
	}
}
Parcel* RouteWiseSystem::findParcel(int tid)
{
	return parcelHash.find(tid);
}
bool RouteWiseSystem::registerParcel(int tid, int cid, string src, string dest, float w, int pr)
{
	if (tid <= 0 || (findParcel(tid) != nullptr) || (findCustomer(cid) == nullptr) || (w <= 0) || (pr != 1 && pr != 2))
	{
		return false;
	}
	Parcel* p = new Parcel(tid, cid, src, dest, w, pr);
	p->arrivalOrder = nextArrival++;
	parcels.insertAtEnd(p);
	parcelHash.insert(tid, p);
	parcelBST.insert(tid, p);
	parcelAVL.insert(tid, p);
	return true;
}
RouteWiseSystem::~RouteWiseSystem()
{
	Node<Parcel*>* curr = parcels.getHead();
	while (curr != nullptr)
	{
		delete curr->data;
		curr = curr->next;
	}
}
void RouteWiseSystem::displayParcels()
{
	Node<Parcel*>* curr = parcels.getHead();
	if (curr == nullptr)
	{
		cout << "No Parcel Registered!" << endl;
		return;
	}
	while (curr != nullptr)
	{
		curr->data->display();
		cout << "------------------------------" << endl;
		curr = curr->next;
	}
}
bool RouteWiseSystem::addNormalRequest(int tid)
{
	Parcel* temp = findParcel(tid);
	if (temp == nullptr)
	{
		return false;
	}
	if (temp->status != "Registered")
	{
		return false;
	}
	if (temp->priority != 1)
	{
		return false;
	}
	normalQueue.enqueue(temp);
	temp->status = "Pending";
	return true;
}
bool RouteWiseSystem::processNextDelivery(Parcel*& out)
{
	if (urgentHeap.extractTop(out))
	{
		undoStack.push(Operation(out->trackingID, "Pending", "PROCESS_URGENT"));
		out->status = "Processing";
		return true;
	}
	if (normalQueue.dequeue(out))
	{
		undoStack.push(Operation(out->trackingID, "Pending", "PROCESS"));
		out->status = "Processing";
		return true;
	}
	return false;
}
void RouteWiseSystem::displayPending()
{
	if (urgentHeap.isEmpty() && normalQueue.isEmpty())
	{
		cout << "No pending deliveries." << endl;
		return;
	}
	if (!urgentHeap.isEmpty())
	{
		cout << "=== URGENT (dispatch order) ===" << endl;
		UrgentHeap temp;
		for (int i = 0; i < urgentHeap.getSize(); i++)
		{
			temp.insert(urgentHeap.getAt(i));
		}
		Parcel* p;
		while (temp.extractTop(p))
		{
			p->display();
			cout << "------------------------------" << endl;
		}
	}
	if (!normalQueue.isEmpty())
	{
		cout << "=== NORMAL (arrival order) ===" << endl;
		Node<Parcel*>* t = normalQueue.getFront();
		while (t != nullptr)
		{
			t->data->display();
			cout << "------------------------------" << endl;
			t = t->next;
		}
	}
}
bool RouteWiseSystem::markDelivered(int tid)
{
	Parcel* temp = findParcel(tid);
	if (temp == nullptr)
	{
		return false;
	}
	if (temp->status != "Processing")
	{
		return false;
	}
	undoStack.push(Operation(tid, "Processing", "DELIVER"));
	temp->status = "Delivered";
	deliveryHistory.insertAtEnd(temp);
	return true;
}
bool RouteWiseSystem::undoLastOperation(string& msg)
{
	Operation op;
	if (!undoStack.pop(op))
	{
		msg = "Nothing to undo.";
		return false;
	}
	Parcel* p = findParcel(op.trackingID);
	if (p == nullptr)
	{
		msg = "Parcel not found.";
		return false;
	}
	if (op.type == "PROCESS")
	{
		p->status = op.previousStatus;
		normalQueue.enqueueFront(p);
		msg = "Undo: Processing -> " + op.previousStatus;
	}
	else if (op.type == "PROCESS_URGENT")
	{
		p->status = op.previousStatus;
		urgentHeap.insert(p);
		msg = "Undo: Processing -> " + op.previousStatus + " (urgent)";
	}
	else if (op.type == "DELIVER")
	{
		p->status = op.previousStatus;
		deliveryHistory.removeLast();
		msg = "Undo: Delivered -> " + op.previousStatus;
	}
	return true;
}
void RouteWiseSystem::compareBSTAVL()
{
	if (parcelBST.get_Count() == 0)
	{
		cout << "No parcels registered." << endl;
		return;
	}
	cout << "Parcels in index : " << parcelBST.get_Count() << endl;
	cout << "BST height       : " << parcelBST.get_Height() << endl;
	cout << "AVL height       : " << parcelAVL.getHeight() << endl;
	cout << "BST inorder      : ";
	parcelBST.inorder();
	cout << endl;
	cout << "AVL inorder      : ";
	parcelAVL.inorder();
	cout << endl;
}
bool RouteWiseSystem::addUrgentRequest(int tid)
{
	Parcel* p = findParcel(tid);
	if (p == nullptr)
	{
		return false;
	}
	if (p->status != "Registered")
	{
		return false;
	}
	if (p->priority < 2)     
	{
		return false;
	}
	urgentHeap.insert(p);
	p->status = "Pending";
	return true;
}
bool RouteWiseSystem::addLocation(const string& name)
{
	return network.addLocation(name);
}

bool RouteWiseSystem::addRoad(const string& a, const string& b, int weight)
{
	return network.addRoad(a, b, weight);
}

void RouteWiseSystem::displayNetworkList() const
{
	if (network.getVertexCount() == 0)
	{
		cout << "No locations added yet." << endl;
		return;
	}
	network.displayList();
}

void RouteWiseSystem::displayNetworkMatrix() const
{
	if (network.getVertexCount() == 0)
	{
		cout << "No locations added yet." << endl;
		return;
	}
	network.displayMatrix();
}

void RouteWiseSystem::bfsTraversal(const string& start) const
{
	if (network.getVertexCount() == 0)
	{
		cout << "No locations added yet." << endl;
		return;
	}
	network.bfs(start);
}
void RouteWiseSystem::dfsTraversal(const string& start) const
{
	if (network.getVertexCount() == 0)
	{
		cout << "No locations added yet." << endl;
		return;
	}
	network.dfs(start);
}
bool RouteWiseSystem::isReachable(const string& from, const string& to) const
{
	return network.isReachable(from, to);
}
bool RouteWiseSystem::findShortestRoute(const string& from, const string& to) const
{
	if (network.getVertexCount() == 0)
	{
		cout << "No locations added yet." << endl;
		return false;
	}
	return network.shortestPath(from, to);
}
bool RouteWiseSystem::generateMST() const
{
	return network.minimumSpanningTree();
}
void RouteWiseSystem::displayStatistics() 
{
	cout << "\n=== System Statistics ===\n";
	cout << "Total customers      : " << customers.getSize() << endl;
	cout << "Total parcels        : " << parcels.getSize() << endl;
	cout << "Urgent pending       : " << urgentHeap.getSize() << endl;
	cout << "Normal pending       : " << normalQueue.getSize() << endl;
	cout << "Delivered            : " << deliveryHistory.getSize() << endl;
	cout << "Undo stack size      : " << undoStack.getSize() << endl;
	cout << "BST height           : " << parcelBST.get_Height() << endl;
	cout << "AVL height           : " << parcelAVL.getHeight() << endl;
	cout << "Locations in network : " << network.getVertexCount() << endl;
}