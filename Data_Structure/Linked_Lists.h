#pragma once
#include <iostream>
using namespace std;

class Node { //انشاء العقدة

public:
	int data;
	Node* next;
};

class Linkedlist { 

public:
	Node* head; //Linked list الرأس او اول شي في 

   Linkedlist() { 
		head = NULL; //يعني لاشيْ بعدها
	}
    
	bool isempty() { //للفحص انا لايوجد شيء بعد الراس
			return (head == NULL); //true
	}

	
	void InsertFirst(int newvalue) { //Linked list اضافة عقدة جديدة في اول 
			
		try
		{
			Node* newnode = new Node();
			newnode->data = newvalue;
			if (isempty()) {//اذا لايوجد عقدة في الرأس
				
				newnode->next = NULL;
				head = newnode;
			}
			else //Linked list اذا كان في عقدة في بداية 
			{
				newnode->next = head;
				head = newnode;
			}
		}
		catch (const std::exception&)
		{
			cout << " ERROR " << endl;
		}
		

	}

	void Display() { //لطباعة البيانات
		Node* temp = head;

		while (temp != NULL)
		{
			cout << temp->data << "  ";
			temp = temp->next;
		}

	}

	int counter = 0;
	int Count() { //لمعرفة عدد العقد

		
		Node* temp = head;

		while (temp != NULL)
		{
			counter++;
			temp = temp->next;
		}
		return counter;
	}

	bool isfound(int key) { //للبحث عن بيانات مطلوبة

		bool found = false;
		Node* temp = head;

		while (temp != NULL)
		{
			if (temp->data == key) found = true;
			temp = temp->next;
		}
		return found;
	}

	int InsertBefore(int item, int newvalue) { //لوضع قيمة قبل قيمة معينة
		Node* newnode = new Node();
		newnode->data = newvalue;
		Node* temp = head;

		while (temp != NULL && temp->next->data != item)
		{
			temp = temp->next;
		}

		newnode->next = temp->next;
		temp->next = newnode;

		Display();

		cout << endl;

		return 0;
	}

	void append(int newvalue) { //وضع عنصر جديد في اخر شيء

		if (isempty()) InsertFirst(newvalue);
		else {
			Node* temp = head;
			while (temp->next != NULL)
			{
				temp = temp->next;
			}
			Node* newnode = new Node();
			newnode->data = newvalue;
			temp->next = newnode;
			newnode->next = NULL;
		}
		Display();
		cout << endl;
	}

	void Delete(int item) {//لحذف عنصر

		if (isempty()) cout << "List empty,no items to delete " << endl; //لفحص العنصر موجود ولا لا

		Node* delptr = head;
	    if(head->data == item) { //اذا كان العنصر المطلوب حذفه هو الرأس
			head=head->next;
			delete delptr;

		}
		else // اماكن اخرا
		{
			Node* prev = NULL;
			delptr = head;
			while (delptr->data != item)
			{
				prev = delptr;
				delptr = delptr->next;
			}	

			prev->next = delptr->next;
			delete delptr;
		}

		Display();
	}

};