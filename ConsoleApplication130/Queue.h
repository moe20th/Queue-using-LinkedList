#pragma once
#include<iostream>
using namespace std;
struct Node {
	int data;
	Node* next;
};

class Queue
{
private:
	Node* front;
	Node* rear;
public:
	Queue() {
		front = nullptr;
		rear = nullptr;
	}

	bool isEmpty() {
		return ((front == nullptr) && (rear == nullptr));
	}
	Node* getNewNode(int value) {
		Node* newNode = new Node;
		newNode->data = value;
		newNode->next = nullptr;
		return newNode;
	}

	void enqueue(int value) {
		Node* newNode = getNewNode(value);
		if (isEmpty()) {
			front = newNode;
			rear = newNode;
		}
		else {
			Node* temp = front;
			while (temp->next != nullptr) {
				temp = temp->next;
			}
			temp->next = newNode;
			rear = newNode;
		}
	}

	void dequeue() {
		Node* temp = front;
		if (isEmpty()) {
			cout << "List is empty\n";
			return;
		}
		else if (front == rear) {
			front = nullptr;
			rear = nullptr;
		}
		else {
			front = front->next;
		}
		delete temp; //only get reached if there is at least 1 node
	}

	//called it front peek cause it made error if just called front: ( variable name = func name Xerror)
	int frontPeek() {
		if (isEmpty()) {
			cout << "List is empty\n";
			return -1;
		}
		else {
			return (front->data);
		}

	}
	void display() {
		if (isEmpty()) {
			cout << "List is empty\n";
			return;
		}
		else {
			Node* temp = front;
			while (temp) {
				cout << temp->data << " ";
				temp = temp->next;
			}
			cout << endl;
		}

	}


};

