#pragma once
template <typename T>
struct Node
{
    T data;
    Node* next;
    Node(T val) : data(val), next(nullptr) 
    {

    }
};
template <typename T>
class LinkedList
{
private:
    Node<T>* head;
    Node<T>* tail;
    int size;
public:
    LinkedList() : head(nullptr), tail(nullptr), size(0) 
    {

    }
    ~LinkedList();
    void insertAtEnd(T value);
    void insertAtFront(T value);
    bool removeFront();
    bool removeLast();
    bool isEmpty() const
    {
        return size == 0;
    }
    int getSize() const 
    {
        return size;
    }
    Node<T>* getHead() const
    {
        return head;
    }   
    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;
};
template <typename T>
bool LinkedList<T> ::removeLast()
{
    if (head == nullptr)
    {
        return false;
    }
    if (head == tail)
    {
        delete head;
        head = tail = nullptr;
        size--;
        return true;
    }
    Node<T>* curr = head;
    while (curr->next != tail)
    {
        curr = curr->next;
    }
    delete tail;
    tail = curr;
    tail->next = nullptr;
    size--;
    return true;
}
template <typename T>
void LinkedList<T>::insertAtEnd(T value)
{
    Node<T>* newnode = new Node<T>(value);
    if (head == nullptr)
    {
        head = newnode;
        tail = newnode;
        size++;
        return;
    }
    else
    {
        tail->next = newnode;
        tail = newnode;
        size++;
        return;
    }
}
template <typename T>
void LinkedList<T> ::insertAtFront(T value)
{
    Node<T>* newnode = new Node<T>(value);
    if (head == nullptr)
    {
        head = newnode;
        tail = newnode;
        size++;
        return;
    }
    else
    {
        newnode->next = head;
        head = newnode;
        size++;
        return;
    }
}
template <typename T>
LinkedList<T> ::~LinkedList()
{
    while (head != nullptr)
    {
        Node<T>* temp = head;
        head = head->next;
        delete temp;
    }
    tail = nullptr;
}
template <typename T>
bool LinkedList<T>::removeFront()
{
    if (head == nullptr)
    {
        return false;
    }
    Node<T>* temp = head;
    head = head->next;
    delete temp;
    size--;
    if (head == nullptr)
    {
        tail = nullptr;
    }
    return true;
}
