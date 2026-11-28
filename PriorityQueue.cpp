#include "PriorityQueue.h"
UrgentHeap::UrgentHeap()
{
    capacity = 16;
    size = 0;
    data = new Parcel * [capacity];
}

UrgentHeap::~UrgentHeap()
{
    delete[] data;
}

bool UrgentHeap::higher(Parcel* a, Parcel* b)
{
    if (a->priority != b->priority)
    {
        return a->priority > b->priority;
    }
    return a->arrivalOrder < b->arrivalOrder;
}
void UrgentHeap::heapifyUp(int i)
{
    while (i > 0)
    {
        int parent = (i - 1) / 2;
        if (!higher(data[i], data[parent]))
        {
            break;
        }
        Parcel* tmp = data[i];
        data[i] = data[parent];
        data[parent] = tmp;
        i = parent;
    }
}

void UrgentHeap::heapifyDown(int i)
{
    while (true)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int best = i;

        if (left < size && higher(data[left], data[best]))
        {
            best = left;
        }
        if (right < size && higher(data[right], data[best]))
        {
            best = right;
        }
        if (best == i)
        {
            break;
        }
        Parcel* tmp = data[i];
        data[i] = data[best];
        data[best] = tmp;
        i = best;
    }
}
void UrgentHeap::grow()
{
    int newCap = capacity * 2;
    Parcel** bigger = new Parcel * [newCap];
    for (int i = 0; i < size; i++)
    {
        bigger[i] = data[i];
    }
    delete[] data;
    data = bigger;
    capacity = newCap;
}
void UrgentHeap::insert(Parcel* p)
{
    if (p == nullptr)
    {
        return;
    }
    if (size == capacity)
    {
        grow();
    }
    data[size] = p;
    heapifyUp(size);
    size++;
}

bool UrgentHeap::extractTop(Parcel*& out)
{
    if (size == 0)
    {
        return false;
    }
    out = data[0];
    size--;
    if (size > 0)
    {
        data[0] = data[size];
        heapifyDown(0);
    }
    return true;
}

bool UrgentHeap::peek(Parcel*& out) const
{
    if (size == 0)
        return false;
    out = data[0];
    return true;
}

bool UrgentHeap::isEmpty() const
{
    return size == 0;
}

int UrgentHeap::getSize() const
{
    return size;
}

Parcel* UrgentHeap::getAt(int i) const
{
    if (i < 0 || i >= size)
        return nullptr;
    return data[i];
}