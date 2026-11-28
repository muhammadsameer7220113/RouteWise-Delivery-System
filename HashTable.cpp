#include"HashTable.h"
int ParcelHashTable::hash(int key) const
{
    return ((key % capacity) + capacity) % capacity;
}
void ParcelHashTable::rehash(int newCap)
{
    Slot* old = table;
    int oldCap = capacity;
    table = new Slot[newCap];
    capacity = newCap;
    count = 0;
    used = 0;
    for (int i = 0; i < oldCap; i++)
    {
        if (old[i].state == 1)
        {
            insert(old[i].key, old[i].value);
        }
    }
    delete[] old;
}
ParcelHashTable::ParcelHashTable() :capacity(16), count(0), used(0)
{
    table = new Slot[capacity];
}
ParcelHashTable::~ParcelHashTable()
{
    delete[] table;
}
bool ParcelHashTable::insert(int key, Parcel* value)
{
    if ((used + 1) * 2 > capacity)
    {
        rehash(capacity * 2);
    }
    int start = hash(key);
    int firstDeleted = -1;
    for (int n = 0; n < capacity; n++)
    {
        int idx = (start + n) % capacity;
        if (table[idx].state == 1)
        {
            if (table[idx].key == key)
            {
                return false;
            }
        }
        else if (table[idx].state == 2)
        {
            if (firstDeleted == -1)
            {
                firstDeleted = idx;
            }
        }
        else   
        {
            int pos = (firstDeleted != -1) ? firstDeleted : idx;
            if (pos == idx)
            {
                used++;
            }
            table[pos].key = key;
            table[pos].value = value;
            table[pos].state = 1;
            count++;
            return true;
        }
    }
    return false;
}
Parcel* ParcelHashTable::find(int key) const
{
    int start = hash(key);
    for (int n = 0; n < capacity; n++)
    {
        int idx = (start + n) % capacity;
        if (table[idx].state == 0)
        {
            return nullptr;
        }
        if (table[idx].state == 1 && table[idx].key == key)
        {
            return table[idx].value;
        }
    }
    return nullptr;
}
bool ParcelHashTable::remove(int key)
{
    int start = hash(key);
    for (int n = 0; n < capacity; n++)
    {
        int idx = (start + n) % capacity;
        if (table[idx].state == 0)
        {
            return false;
        }
        if (table[idx].state == 1 && table[idx].key == key)
        {
            table[idx].state = 2;
            table[idx].value = nullptr;
            count--;
            return true;
        }
    }
    return false;
}
int ParcelHashTable::getCount() const
{
    return count; 
}