#pragma once
#include <iostream>
using namespace std;

class Node {
public:
	int data;
	Node *next,*back;
};

class DLL{ //Doubly Linked List
private:
	int counter;
	Node *head,*tail;
public:

	DLL() {
		head = tail = NULL;
	}

	bool isEmpty() {
		return(head == NULL);
	}

	

	int Length() {
		return counter;
	}

	void Display() { //Print
		Node* current = head;
		if (isEmpty()) cout << "DLL equal NULL ." << endl;
		else {
			while (current !=NULL)
			{
				cout << "| " << current->data << " |";
				current = current->next;
			}
			cout << endl;
		}
	}

	void ReverseDisplay() { //طباعة عكسية
		Node* current = tail;
		if (isEmpty()) cout << "DLL equall NULL" << endl;
		else {
			while (current != NULL) {
				cout << "| " << current->data << " |";
				current = current->back;
			}
		}
		cout << endl;
	}

	void InsertFirst(int item) { //Add item in first linked list
		Node* newnode = new Node;
		newnode->data = item;
		newnode->back = NULL;
		if (isEmpty()) {
			head = tail = NULL;
			newnode->next = NULL;
		}
		else {
			newnode->next = head;
			head->back = newnode;
			head = newnode;
		}
		counter++;
	}

	void InsertLast(int item) { //Add item in Last linked list
		Node* newnode = new Node;
		newnode->data = item;
		newnode->next = NULL;
		newnode->back = NULL;

		if (isEmpty()) head = tail = newnode;
		else
		{
			newnode->back = tail;
			tail->next = newnode;
			tail = newnode;
		}

		counter++;
	}

	void Insert(int item, int key) { //اختيار اضافة عنصر بمكان معين مثل الوسط

		if (key<1 || key>counter + 1)
		{
			cout << "Invalid position ....." << endl;
			return;
		}
		if (key == 1)
			InsertFirst(item);
		else if (key == counter + 1)
			InsertLast(item);
		else
		{
			Node* newnode = new Node;
			newnode->data = item;
			newnode->next = NULL; 
			newnode->back = NULL;
			Node* current = head;
			int i = 1;
			while (i != key - 1)
			{
				current = current->next;
				++i;
			}

			current->next->back = newnode;
			newnode->next = current->next;
			current->next = newnode;
			newnode->back = current;

		}
		counter++;
	}

	bool Search(int item) {
		bool found = false;
		Node* temp = head;

		while (temp != NULL)
		{
			if (temp->data == item) {
				found = true;
				cout << "The item " << item << " is found ." << endl;
			}
			temp = temp->next;
		}
		return found;
	}

	void Delete(int item) {
		Node* delp = head;
		Node* delpt = tail;
		if (head->data == item) { //اذا كان العنصر المطلوب حذفه هو الرأس
			head = head->next;
			delete delp;

		}
		else if (tail->data == item){
			tail = NULL;
			delete delpt;
		}
		else // اماكن اخرا
		{
			Node* prev = NULL;
			delp = head;
			while (delp->data != item)
			{
				prev = delp;
				delp = delp->next;
			}

			prev->next = delp->next;
			delete delp;
		}

		counter--;
	}
};


