#pragma once
struct HeapEntry
{
    int dist;
    int vertex;
    HeapEntry() : dist(0), vertex(0) {}
    HeapEntry(int d, int v) : dist(d), vertex(v)
    {

    }
};
class DistHeap
{
private:
    HeapEntry* data;
    int size;
    int capacity;
    void heapifyUp(int i);
    void heapifyDown(int i);
    void grow();
public:
    DistHeap();
    ~DistHeap();
    void insert(int dist, int vertex);
    bool extractMin(HeapEntry& out);
    bool isEmpty() const;
    int getSize() const;
    DistHeap(const DistHeap&) = delete;
    DistHeap& operator=(const DistHeap&) = delete;
};