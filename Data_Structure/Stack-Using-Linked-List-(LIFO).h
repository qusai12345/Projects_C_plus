#pragma once
#include <iostream>
#include <cstddef>
using namespace std;

//Stack - Last in First Out - LIFO

class Node{

public:
	int data;
	Node* next;

	Node() {
		data = 0;
		next = NULL;
	}

};

class Stack {


public:

	Node* top;

	Stack() {
		top = NULL;
	}

	bool isEmpty() {//لتشيك هل المكدس فارغ او العكس
		if (top == NULL) return true;
		else return false;
	}

	void push(int item) { //ادخال العنصر في الجزء العلوي من المكدس

		if (isEmpty()) {
			Node* newnode = new Node();
			newnode->data = item;
			newnode->next = NULL;
			top = newnode;
		}
		else
		{
			Node* newnode = new Node();
			newnode->data = item;
			newnode->next = top;
			top = newnode;
		}
	}

	bool isFull() { //لتشيك على السعة في الذاكرة مش وارد
		Node* ptr = new Node();
		if (ptr == NULL) cout << " The Stack is Full, cannot add more item" << endl;

	}

	int pop() { //ارجاع اول عنصر العلوي من المكدس يعني حذف اول عنصر
		int value;
		Node* delptr = top;
		value = top->data;
		top = top->next;
		delete delptr;
		return value;
	}

	void display() { //طباعة جميع عناصر المكدس
		Node* temp = top;
		while (temp != NULL) {
			cout << temp->data << " ";
			temp = temp->next;
		}
		cout << endl;
	}
	int peek() { //معرفة اول قيمة في الاعلى 
		return top->data;
	}

	int count() { //لمعرفة كم عدد العناصر
		int counter = 0;
		Node* temp = top;
		while (temp != NULL) {
			counter++;
			temp = temp->next;
		}
		cout << endl;
		return counter;
	}

	void isFound(int item) {
		
		Node* temp = top;
		while (temp != NULL) {
			if (temp->data == item) {
				cout << "Item is found " << item << endl;
			}
			temp = temp->next;
		}	
	}

};