#include "LinkedList.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
	LinkedList mine;

	srand(time(NULL));

	for (int i = 0; i < 8; i++) {
		Node* temp = new Node;
		temp->value = rand() % 100;
		mine.InsertInOrder(temp);
	}
	
	mine.Print();
	cout << "\nThe size of the list is: " << mine.Size() << endl;

	return 0;
}