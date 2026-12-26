#include <iostream>
using namespace std;

class Node{

public:
    int data;
    Node* next;
};

void InsertAtBeginning(Node* &head, int data)
{
    // Allocate memory to a node
    Node* newNode = new Node();

    // insert the data
    newNode->data = data;
    newNode->next = head;

    // Move head to new node
    head = newNode;
}


void PrintList(Node* head)
{
    while (head!= NULL){
        cout << head->data << " ";
        head = head->next;
    }
}

int main()
{
    Node * head = NULL;

    InsertAtBeginning(head, 1);
    InsertAtBeginning(head, 2);
    InsertAtBeginning(head, 3);
    InsertAtBeginning(head, 4);
    InsertAtBeginning(head, 5);

    PrintList(head);

    return 0;
}
