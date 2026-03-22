#include "LinkedList.h"
#include <iostream>

using namespace std;

LinkedList::LinkedList() {
	previous = NULL;
	current = NULL;
	head = NULL;
	counter = 0;
}

bool LinkedList::InsertBeforeHead(Node* temp) {
	if (head == NULL) {						//if there is no nodes, the list is empty
		head = temp;
		return true;
	}
	else {									//putting the node before the head node. puts the nodes next pointer to the head node, and then sets the node to the head.
		temp->NextNodePtr = head;
		head = temp;
	}

	return true;
}

bool LinkedList::InsertAtEnd(Node* temp) {

	//if there is no nodes, the list is empty
	if (head == NULL) {						
		head = temp;
		return true;
	}

	//cycles through all the nodes until we find the node that doesn't have a next Pointer, which mean its the end. then sets thaat next pointer to be the node we are placing;
	else {									
		Node* mv = head;
		while (mv->NextNodePtr != NULL) {
			mv = mv->NextNodePtr;
		}
		mv->NextNodePtr = temp;
		
	}
	return true;
}

bool LinkedList::InsertNodeAfter(Node* n) {

	//if there is no nodes, the list is empty
	if (head == NULL) {						
		head = n;
		return true;
	}

	//if there is only one node, the head node, insert it after the head node
	else if (head->NextNodePtr == NULL) {	
		head->NextNodePtr = n;
		return true;
	}
	/*
	Code is unfinished, still missing an else statement to place the node in the middle of the list
	*/

}

bool LinkedList::InsertInOrder(Node* n) {

	//if there is no nodes, the list is empty
	if (head == NULL) {						
		head = n;
		return true;
	}
	
	//if the head nodes value is larger then the node we are trying to insert, put the node before head and set it to the head node. 
	else if (head->value > n->value) {		
		n->NextNodePtr = head;
		head = n;
		return true;
	}
	
	//insert somewhere after the first node
	else {
		current = head;

		while (current != NULL && current->value < n->value) {
			previous = current;
			current = current->NextNodePtr;
		}
		
		n->NextNodePtr = current;
		previous->NextNodePtr = n;
		
		return true;

	}
}

//used to find a value in the list, can be expanded to tell where, or use a pointer instead of a key.
bool LinkedList::Search(int key) {			
	
	//if there is no nodes, the list is empty
	if (head == NULL) {						
		cout << "Empty List" << endl;
		return false;
	}

	//if the head has the value we are looking for, we found it at first node
	else if(head->value == key){			
		cout << "Found it at first node!" << endl;
		return true;
	}

	//this statement cycles through all nodes until we find the "key" value, whatever it may be, until it is found
	else {									
		previous = head;
		current = previous->NextNodePtr;

		//cycling through the list until we find the node with the "key value", once we either run out of list, or find the value, the while loop ends
		while (current != NULL && current->value != key) {
			previous = current;
			current = current->NextNodePtr;
		}

		//if the while loops terminates under the condition that the current == null, then we did not find the key, therefore it does not exist
		if (current == NULL) { 
			cout << "sorry, that node does not exist" << endl;
			return false;
		}

		//if the while doesnt terminate by current == null, that means we found the key. say we found it;
		else {					
			cout << "found it!" << endl;
			return true;
		}

	}
}

bool LinkedList::DeleteNode(Node* n) {

	//if there are no nodes in the list, the list is empty
	if (head == NULL) {						
		cout << "\nThere are no nodes to delete!!" << endl;
		return false;
	}

	//if the first node is the one we are deleting, relocate the head and delete it;
	else if (head->value == n->value) {
		Node* temp = head;
		head = head->NextNodePtr;
		delete temp;
		return true;
	}

	//delete any other node other then the head by searching for it;
	else {
		if (Search(n->value)) {
			previous->NextNodePtr = current->NextNodePtr;
			delete current;
			return true;
		}
		else {
			return false;
		}

	}

}

int LinkedList::Size() {
	Node* temp = head;
		
	while (temp != NULL) {
		counter++;
		temp = temp->NextNodePtr;
	}
	return counter;
	
}

void LinkedList::Print() {
	Node* temp = head;

	if (head == NULL)
		cout << "Empty List";

	else {
		while (temp != NULL) {
			cout << temp->value << endl;
			temp = temp->NextNodePtr;
		}
	}

}

