#pragma once
#include "linked_list.h"
template<typename T>
class Stack
{
	Node<T>* top;
	int size;
public:
	Stack() : top(nullptr), size(0) 
	{

	}
	~Stack()
	{
		while (top != nullptr)
		{
			Node<T>* temp = top;
			top = top->next;
			delete temp;
		}
	}
	bool isEmpty()const
	{
		if (top == nullptr)
		{
			return true;
		}
		return false;
	}
	void push(T value)
	{
		Node<T>* newNode = new Node<T>(value);
		newNode->next = top;
		top = newNode;
		size++;
		return;
	}
	bool pop(T& out)
	{
		if (isEmpty())
		{
			return false;
		}
		out = top->data;
		Node<T>* temp = top;
		top = top->next;
		delete temp;
		size--;
		return true;
	}
	bool peek(T& out) const
	{
		if (isEmpty())
		{
			return false;
		}
		out = top->data;
		return true;
	}
	int getSize()const
	{
		return size;
	}
	Stack(const Stack&) = delete;
	Stack& operator=(const Stack&) = delete;
};