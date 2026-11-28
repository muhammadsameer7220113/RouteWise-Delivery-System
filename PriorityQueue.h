#pragma once
#include "Parcel.h"
class UrgentHeap
{
private:
    Parcel** data;      
    int size;
    int capacity;
    bool higher(Parcel* a, Parcel* b);   
    void heapifyUp(int i);
    void heapifyDown(int i);
    void grow();        

public:
    UrgentHeap();
    ~UrgentHeap();
    void insert(Parcel* p);
    bool extractTop(Parcel*& out);
    bool peek(Parcel*& out) const;
    bool isEmpty() const;
    int getSize() const;
    Parcel* getAt(int i) const;          
    UrgentHeap(const UrgentHeap&) = delete;
    UrgentHeap& operator=(const UrgentHeap&) = delete;
};