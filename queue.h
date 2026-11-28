#pragma once
#include"linked_list.h"
template<typename T>
class Queue
{
	Node<T>* front;
	Node<T>* rear;
	int size;
public:
	Queue() : front(nullptr), rear(nullptr), size(0) 
	{

	}
	~Queue()
	{
		while (front != nullptr)
		{
			Node<T>* temp = front;
			front = front->next;
			delete temp;
		}
		rear = nullptr;
	}
	bool isEmpty()const
	{
		if (front == nullptr)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
	void enqueue(T val)
	{
		Node<T>* newNode = new Node<T>(val);
		if (isEmpty())
		{
			front = rear = newNode;
		}
		else
		{
			rear->next = newNode;
			rear = newNode;
		}
		size++;
		return;
	}
	bool dequeue(T &val)
	{
		if (isEmpty())
		{
			return false;
		}
		Node<T>* temp = front;
		val = front->data;
		front = front->next;
		delete temp;
		size--;
		if (front == nullptr)
		{
			rear = nullptr;
		}
		return true;
	}
	bool peek(T& out) const
	{
		if (isEmpty())
		{
			return false;
		}
		out = front->data;
		return true;
	}
	int getSize() const
	{
		return size;
	}
	Node<T>* getFront() const
	{
		return front;
	}
	void enqueueFront(T val)
	{
		Node<T>* newNode = new Node<T>(val);
		if (isEmpty())
		{
			front = rear = newNode;
		}
		else
		{
			newNode->next = front;
			front = newNode;
		}
		size++;
	}
	Queue(const Queue&) = delete;
	Queue& operator=(const Queue&) = delete;
};