#pragma once
#include<string>
#include"linked_list.h"
#include"customer.h"
#include"parcel.h"
#include"queue.h"
#include"stack.h"
#include"operation.h"
#include "BST.h"
#include "AVL.h"
#include"PriorityQueue.h"
#include "Graph.h"
#include "HashTable.h"
using namespace std;
class RouteWiseSystem
{
private:
    LinkedList<customer> customers;
    LinkedList<Parcel*> parcels;
    Queue<Parcel*> normalQueue;
    UrgentHeap urgentHeap;
    LinkedList<Parcel*> deliveryHistory;
    Stack<Operation> undoStack;
    int nextArrival;
    BST<Parcel*> parcelBST;
    AVL_TREE<Parcel*> parcelAVL;
    Graph network;
    ParcelHashTable parcelHash;
public:
    RouteWiseSystem();            
    ~RouteWiseSystem();
    bool registerCustomer(int id, string name, string phone, string address);
    customer* findCustomer(int id);
    void displayCustomers();
    bool registerParcel(int tid, int cid, string src, string dest, float w, int p);
    Parcel* findParcel(int tid);
    void displayParcels();
    bool addNormalRequest(int tid);
    bool processNextDelivery(Parcel*& out);
    void displayPending();
    bool markDelivered(int tid);
    bool undoLastOperation(string& msg);
    void compareBSTAVL();
    bool addUrgentRequest(int tid);
    bool addLocation(const string& name);
    bool addRoad(const string& a, const string& b, int weight);
    void displayNetworkList() const;
    void displayNetworkMatrix() const;        
    void bfsTraversal(const string& start) const;
    void dfsTraversal(const string& start) const;
    bool isReachable(const string& from, const string& to) const;
    bool findShortestRoute(const string& from, const string& to) const;
    bool generateMST() const;
    void displayStatistics();
    int loadCustomers(const string& file, int& skipped);
    int loadParcels(const string& file, int& skipped);
    int loadNetwork(const string& file, int& skipped);
    bool saveAll() const;
};