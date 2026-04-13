#include <iostream>
using namespace std;
#include "Queue.h"

int main(){
	Queue q1;
	q1.enqueue(10);
	q1.enqueue(20);
	q1.enqueue(30);
	q1.display();
	q1.dequeue();
	q1.display();
	cout << "Front: " << q1.frontPeek() << endl;
	q1.dequeue();
	q1.dequeue();
	q1.display();




}
