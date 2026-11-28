#pragma once
#include <string>
using namespace std;

struct Operation
{
    int trackingID;
    string previousStatus;
    string type;    
    Operation() : trackingID(0), previousStatus(""), type("") 
    {

    }
    Operation(int tid, string prev, string t) : trackingID(tid), previousStatus(prev), type(t)
    {

    }
};