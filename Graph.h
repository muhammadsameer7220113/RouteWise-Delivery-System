#pragma once
#include <iostream>
#include <string>
#include "linked_list.h"
#include "Queue.h"
#include"stack.h"
#include "DistHeap.h"
#include<fstream>
using namespace std;
const int INF = 1000000000;
struct Edge
{
    int to;          
    int weight;     
    Edge() : to(0), weight(0)
    {

    }
    Edge(int t, int w) : to(t), weight(w) 
    {

    }
};
class Graph
{
private:
    string* names;               
    LinkedList<Edge>* adjList;   
    int** matrix;                
    int vertexCount;
    int capacity;

    void grow();                
public:
    Graph();
    ~Graph();
    int  findLocation(const string& name) const;    
    bool addLocation(const string& name);            
    bool addRoad(const string& a, const string& b, int weight);
    void displayList() const;
    void displayMatrix() const;
    int  getVertexCount() const;
    void bfs(const string& start) const;
    void dfs(const string& start) const;
    bool isReachable(const string& from, const string& to) const;
    Graph(const Graph&) = delete;
    Graph& operator=(const Graph&) = delete;
    bool shortestPath(const string& from, const string& to) const;
    bool minimumSpanningTree() const;
    void saveTo(ofstream& out) const;
};