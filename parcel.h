#pragma once
#include <iostream>
#include <string>
using namespace std;
struct Parcel
{
    int trackingID;
    int customerID;
    string source;
    string destination;
    float weight;
    int priority;        
    string status;
    int arrivalOrder;
    Parcel();
    Parcel(int tid, int cid, string src, string dest, float w, int p);
    void display() const; 
};