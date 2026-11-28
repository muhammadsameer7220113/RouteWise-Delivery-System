#include "DistHeap.h"   
DistHeap::DistHeap() : size(0), capacity(8)
{
    data = new HeapEntry[capacity];
}
DistHeap::~DistHeap()
{
    delete[] data;
}
void DistHeap::grow()
{
    int newCap = capacity * 2;
    HeapEntry* newData = new HeapEntry[newCap];
    for (int i = 0; i < size; i++)
    {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
    capacity = newCap;
}
void DistHeap::heapifyUp(int i)
{
    while (i > 0)
    {
        int parent = (i - 1) / 2;
        if (data[i].dist >= data[parent].dist)
        {
            break;
        }
        HeapEntry temp = data[i];
        data[i] = data[parent];
        data[parent] = temp;
        i = parent;
    }
}

void DistHeap::heapifyDown(int i)
{
    while (true)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int smallest = i;
        if (left < size && data[left].dist < data[smallest].dist)
        {
            smallest = left;
        }
        if (right < size && data[right].dist < data[smallest].dist)
        {
            smallest = right;
        }
        if (smallest == i)
        {
            break;
        }
        HeapEntry temp = data[i];
        data[i] = data[smallest];
        data[smallest] = temp;
        i = smallest;
    }
}
void DistHeap::insert(int dist, int vertex)
{
    if (size == capacity)
    {
        grow();
    }
    data[size] = HeapEntry(dist, vertex);
    heapifyUp(size);
    size++;
}
bool DistHeap::extractMin(HeapEntry& out)
{
    if (size == 0)
    {
        return false;
    }
    out = data[0];
    data[0] = data[size - 1];
    size--;
    if (size > 0)
    {
        heapifyDown(0);
    }
    return true;
}

bool DistHeap::isEmpty() const
{
    return size == 0;
}

int DistHeap::getSize() const
{
    return size;
}