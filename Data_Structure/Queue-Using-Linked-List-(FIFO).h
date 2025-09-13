#pragma once
#include <iostream>
using namespace std;
//Queue Using Linked List - FIFO

class Node
{ //العفدة و تخزين البيانات بها
public:
	int data;
	Node* next;

	Node() { 
		data = 0;
		next = NULL;
	}

};

class Queue {

public:
	Node* front; //يشاور على اول عنصر في الطابور وهو اول عنصر يخرج
	Node* rear; // يشاور على اخر عنصر في الطابور وهو اخر عنصر يخرج 

	Queue() { //لتهيئة 
		front = rear = NULL;
	}

	bool isEmpty() { //من اجل فحص هل يوجد عناصر او لا
		if (front == NULL && rear == NULL) return true;
		else return false;
	}

	void Enqueue(int item) { //اضافة العناصر الى الطابور
		Node* newnode = new Node();
		newnode->data = item;
		
		if (isEmpty()) front = rear = newnode;
		else {
			rear->next = newnode;
			rear = newnode;
		}
	}

	void display() { //لعرض جميع العناصر
		if (isEmpty())cout << "Queue is Empty, no items to display . " << endl;
		else {
			Node* temp = front;
			while (temp != NULL) {
				cout << temp->data << " ";
				temp = temp->next;
			}
			cout << endl;
		}
	}

	void Dequeue() { //لحذف اول عنصر
		if (isEmpty()) cout << "The queue is empty ." << endl;
		else if (front == rear) {
			cout << "Delete item : " << front->data << endl;
			delete front;
			front = rear = NULL;
		}
		else
		{
			Node* delptr = front;
			front = front->next;
			cout << "Delete item : " << delptr->data << endl;
			delete delptr;
		}
	}

	bool isFound(int item) { // البحث عن عنصر معين 
		bool found = false;
		Node* temp = front;
		while (temp != NULL) {
			if (temp->data == item) {
				found = true;
				cout << "Is found" << endl;
				break;
			}
			else {
				found = false;
			}
			temp = temp->next;
		}

		return found;
	}

	void count() { //لمعرفة كم عدد العناصر
		Node* temp = front;
		int i = 0;
		while (temp != NULL) {
			i++;
			temp = temp->next;
		}
		cout << "Number items in Queue : " << i << endl;
	}

	int getFront() { //لمعرفة قيمة العنصر الاول
		cout << "First item in Queue :" << front->data << endl;
		return front->data;
	}

	int getReae() { //لمعرفة قيمة العنصر الاخير
		cout << "Last  item in Queue :" << rear->data << endl;
		return rear->data;
	}

	void clear() {//لحذف جميع العناصر
		while (!isEmpty())
		{
			Dequeue();
		}
	}

};

