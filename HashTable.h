#pragma once
#include "parcel.h"
struct Slot
{
    int key;
    Parcel* value;
    int state;                  
    Slot() : key(0), value(nullptr), state(0)
    {

    }
};
class ParcelHashTable
{
private:
    Slot* table;
    int capacity;
    int count;                     
    int used;
    int hash(int key) const;
    void rehash(int newCap);
public:
    ParcelHashTable();
    ~ParcelHashTable();
    bool insert(int key, Parcel* value);
    Parcel* find(int key) const;
    bool remove(int key);
    int getCount() const;
    ParcelHashTable(const ParcelHashTable&) = delete;
    ParcelHashTable& operator=(const ParcelHashTable&) = delete;
};