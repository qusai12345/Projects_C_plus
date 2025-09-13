#pragma once
#include <iostream>
using namespace std;

const int MAX_SIZE = 20;

class Stack {
private:
	int array[MAX_SIZE];
	int top;

public:

	Stack():top(0){} //Initialize  //top(0) == (top = 0)
	
	bool isEmpty() {
		return(top == 0);
	}

	bool isFull() {
		return(top == MAX_SIZE);
	}

	void push(int value) {
		if (isFull())cout << "Stack Overflow, Cannot push element. " << endl;
		else {
			top++;
			array[top] = value;
			cout << "Pushed " << value << " onto the stack. " << endl;
		}
	}

	void pop() {
		if (isEmpty())cout << "Stack Underflow. Cannot pop element. " << endl;
		else {
			int del = array[top];
			top--;
			cout << "Popped " << del << " from the stack. " << endl;
		}
	}

	int getTop() {
		if (isEmpty()) {
			cout << "Stack is empty. " << endl;
			return 0;
		}
		else return array[top];
	}

};
