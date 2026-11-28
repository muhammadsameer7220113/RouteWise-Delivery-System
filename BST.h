#pragma once
#include<iostream>
using namespace std;
template<typename T>
struct TreeNode
{
	int key;
	T data;
	TreeNode* Left_child;
	TreeNode* right_child;
	TreeNode(int k,T d) : key(k),data(d),Left_child(nullptr),right_child(nullptr)
	{

	}
};
template<typename T>
class BST
{
	TreeNode<T>* root;
	void inorder(TreeNode<T> *node)
	{
		if (node == nullptr)
		{
			return;
		}
		inorder(node->Left_child);
		cout << node->key << " ";
		inorder(node->right_child);
	}
	int get_Height(TreeNode<T>* node)
	{
		if (node == nullptr)
		{
			return -1;
		}
		int leftHeight = get_Height(node->Left_child);
		int rightHeight = get_Height(node->right_child);
		if (leftHeight > rightHeight)
		{
			return leftHeight + 1;
		}
		else
		{
			return rightHeight + 1;
		}
	}
	int get_Count(TreeNode<T>* node)
	{
		if (node == nullptr)
		{
			return 0;
		}
		return 1 + get_Count(node->Left_child) + get_Count(node->right_child);
	}
	void destroy(TreeNode<T>* node)
	{
		if (node == nullptr)
		{
			return;
		}
		destroy(node->Left_child);
		destroy(node->right_child);
		delete node;
	}
public:
	BST()
	{
		root = nullptr;
	}
	~BST()
	{
		destroy(root);
	}
	bool insert(int key, T data)
	{
		TreeNode<T>* newNode = new TreeNode<T>(key,data);
		if (root == nullptr)
		{
			root = newNode;
			return true;
		}
		TreeNode<T>* curr = root;
		while (true)
		{
			if (key < curr->key)
			{
				if (curr->Left_child == nullptr)
				{
					curr->Left_child = newNode;
					return true;
				}
				curr = curr->Left_child;
			}
			else if (key > curr->key)
			{
				if (curr->right_child == nullptr)
				{
					curr->right_child = newNode;
					return true;
				}
				curr = curr->right_child;
			}
			else
			{
				delete newNode;
				return false;
			}
		}
	}

	T* search(int key)
	{
		TreeNode<T>* curr = root;
		while (curr != nullptr)
		{
			if (key == curr->key)
			{
				return &curr->data;
			}
			if (key < curr->key)
			{
				curr = curr->Left_child;
			}
			else
			{
				curr = curr->right_child;
			}
		}
		return nullptr;
	}
	int get_Height()
	{
		return get_Height(root);
	}
	void inorder()
	{
		inorder(root);
	}
	int get_Count()
	{
		return get_Count(root);
	}
	BST(const BST&) = delete;
	BST& operator=(const BST&) = delete;
};