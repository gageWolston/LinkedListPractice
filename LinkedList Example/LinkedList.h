#ifndef LINKEDLIST_H_
#define LINKEDLIST_H_
using namespace std;

struct Node
{
	Node* NextNodePtr = nullptr;
	int value;

};

class LinkedList {
public:
	LinkedList();
	LinkedList(int x);
	LinkedList(LinkedList* other);		// copy constructor;
	bool InsertBeforeHead(Node*);		//Insert a node before the head node
	bool InsertAtEnd(Node*);			//insert a node at the end of the list
	bool InsertNodeAfter(Node*);		//insert a node after the node
	bool InsertInOrder(Node*);			//insert a node in order of the values;
	bool Search(int);					//search a specific node;
	int Size();							//return number of nodes;
	void Print();
	void CopyList(LinkedList* other);	//copy a list;	
	bool DeleteNode(Node*);				//Delete a node;

private:
	Node* previous, * current, * head;
	int counter;
};




#endif