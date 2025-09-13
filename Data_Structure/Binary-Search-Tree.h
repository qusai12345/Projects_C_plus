#pragma once
#include <iostream>
using namespace std;

class Node { //العقدة

 public:

	int data;
	Node* left, * right;

	Node(int value) {
		data = value;
		left = right = NULL;
	}
};

class BST {

public:

	Node* root;

	BST() { //تهيئة
		root = NULL;
	}

	Node* Insert(Node *pnode , int item) { //انشاء العقد
		if (pnode == NULL) {
			Node* newnode = new Node(item);
			pnode = newnode;
		}
		else if (pnode->data > item) pnode->left = Insert(pnode->left,item);
		else pnode->right = Insert(pnode->right,item);

		return pnode;
	}

	void Preorder(Node* FPnode) { //عرض البيانات المخزنة //root->left->right
		if (FPnode == NULL) return;
		cout << FPnode->data << "\t";
		Preorder(FPnode->left);
		Preorder(FPnode->right);
	}

	void Inorder(Node* FPnode) { //عرض البيانات المخزنة //left->root->right
		if (FPnode == NULL) return;
		Inorder(FPnode->left);
		cout << FPnode->data << "\t";
		Inorder(FPnode->right);
	}

	void Postorder(Node* FPnode) { //عرض البيانات المخزنة //left->right->root
		if (FPnode == NULL) return;
		Postorder(FPnode->left);
		Postorder(FPnode->right);
		cout << FPnode->data << "\t";
	}

	void Insert(int item) {
		root = Insert(root,item);
	}

	Node* Search(Node* r, int key) { //للبحث عن عنصر معين // r => root // key => item ;
		if (r == NULL) { // (root->data == NULL)
			return NULL;
		}
		else if (r->data == key)// (root->data == key)
		{
			return r;
		}
		else if (key < r->data)//(root->left)
		{
			return Search(r->left, key);
		}
		else if (key > r->data) {//(root->right)
			return Search(r->right, key);
		}
	}

	bool Search(int key) { // هذه التي يتم استدعائها من خلال الدالة الرئيسية 
		Node* result = Search(root, key);

		if (result == NULL)return false;
		else return true;
	}

	Node* FindMin(Node* r) { //Find Minimum Item (root->left)

		if (r == NULL) return NULL;
		else if (r->left == NULL) return r; //root < items
		else return FindMin(r->left);
	}

	Node* FindMax(Node* r) { //Find Maximum Item (root->right)
		if (r == NULL) return NULL;
		else if (r->right == NULL) return r; //root > items
		else return FindMax(r->right);
	}

	Node* Delete(Node* r, int key) {
		if (r == NULL) return NULL; //Empty Tree

	    if (key < r->data) r->left = Delete(r->left, key); //item exists in left sub tree
		else if(key > r->data) r->right = Delete(r->right, key); //item exists in right sub tree
		else {

			if (r->left == NULL && r->right == NULL) r = NULL; // leaf node;

			else if (r->left != NULL && r->right == NULL) { //one child on the left
				r->data = r->left->data;
				delete r->left;
				r->left = NULL;
			}

			else if (r->left == NULL && r->right != NULL) { //one child on the right
				r->data = r->right->data;
				delete r->right;
				r->right = NULL;
			}

			else {
				Node* Max = FindMax(r->left);
				r->data = Max->data;
				r->left = Delete(r->left, Max->data);
			}

		}

		return r;
	}

};

