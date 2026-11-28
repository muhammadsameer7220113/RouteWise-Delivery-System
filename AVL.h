#pragma once
#include<iostream>
using namespace std;
template<typename T>
struct AVLNode
{
	int key;
	T data;
	AVLNode* left_child;
	AVLNode* right_child;
	int height;        
	AVLNode(int k, T d) : key(k), data(d), left_child(nullptr), right_child(nullptr), height(0) 
	{

	}
};
template<typename T>
class AVL_TREE
{
	AVLNode<T>* root;
	int get_height(AVLNode<T>* node)
	{
		if (node == nullptr)
		{
			return -1;
		}
		return node->height;
	}
	void updateHeight(AVLNode<T>* node)
	{
		if (!node)
		{
			return;

		}
		int max_height;

		if (get_height(node->left_child) > get_height(node->right_child))
		{
			max_height = get_height(node->left_child);

		}
		else {
			max_height = get_height(node->right_child);
		}

		node->height = 1 + max_height;

		return;
	}
	int getBalanceFactor(AVLNode<T>* node)
	{
		if (node == nullptr)
		{
			return 0;
		}
		return get_height(node->left_child) - get_height(node->right_child);
	}
	void rotateRight(AVLNode<T>*& r)
	{
		AVLNode<T>* Y = r->left_child;
		r->left_child = Y->right_child;
		Y->right_child = r;
		updateHeight(r);
		r = Y;
		updateHeight(r);
	}
	void rotateLeft(AVLNode<T>*& r)
	{
		AVLNode<T>* Y = r->right_child;
		r->right_child = Y->left_child;
		Y->left_child = r;
		updateHeight(r);
		r = Y;
		updateHeight(r);
	}

	void DoublerotateRight(AVLNode<T>*& r)
	{
		rotateLeft(r->left_child);
		rotateRight(r);
	}

	void DoublerotateLeft(AVLNode<T>*& r)
	{
		rotateRight(r->right_child);
		rotateLeft(r);
	}
	void rebalance(AVLNode<T>*& r)
	{
		if (r == nullptr)
		{
			return;
		}
		if (getBalanceFactor(r) == 2)
		{
			if (getBalanceFactor(r->left_child) == -1)
			{
				DoublerotateRight(r);

			}
			else
			{
				rotateRight(r);
			}
		}
		else if (getBalanceFactor(r) == -2)
		{
			if (getBalanceFactor(r->right_child) == 1)
			{
				DoublerotateLeft(r);
			}
			else
			{
				rotateLeft(r);
			}
		}
		else
		{
			updateHeight(r);
		}
	}
	void inorder(AVLNode<T>* r)
	{
		if (r == nullptr)
		{
			return;
		}
		inorder(r->left_child);
		cout << r->key << " ";
		inorder(r->right_child);
	}
	int count(AVLNode<T>* r)
	{
		if (r == nullptr)
		{
			return 0;
		}
		return 1 + count(r->left_child) + count(r->right_child);
	}
	void destroy(AVLNode<T>* r)
	{
		if (r == nullptr)
		{
			return;
		}
		destroy(r->left_child);
		destroy(r->right_child);
		delete r;
	}
	bool insert(AVLNode<T>*& r, int key, T data)
	{
		if (r == nullptr)
		{
			r = new AVLNode<T>(key, data);
			return true;
		}
		bool inserted;
		if (r->key > key)
		{
			inserted = insert(r->left_child, key, data);
		}
		else if (r->key < key)
		{
			inserted = insert(r->right_child, key, data);
		}
		else
		{
			return false;
		}
		if (inserted)
		{
			rebalance(r);
		}
		return inserted;
	}
public:
	AVL_TREE() : root(nullptr)
	{

	}
	~AVL_TREE()
	{
		destroy(root);
	}
	bool insert(int key, T data)
	{
		return insert(root, key, data);
	}
	T* search(int key)
	{
		AVLNode<T>* curr = root;
		while (curr != nullptr)
		{
			if (key == curr->key)
			{
				return &curr->data;
			}
			if (key < curr->key)
			{
				curr = curr->left_child;
			}
			else
			{
				curr = curr->right_child;
			}
		}
		return nullptr;
	}
	void inorder()
	{
		inorder(root);
	}
	int getHeight()
	{
		return get_height(root);
	}
	int getCount()
	{
		return count(root);
	}
	AVL_TREE(const AVL_TREE&) = delete;
	AVL_TREE& operator=(const AVL_TREE&) = delete;
};