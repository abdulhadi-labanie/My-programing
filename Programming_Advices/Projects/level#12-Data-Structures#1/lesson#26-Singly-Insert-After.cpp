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

Node * Find(Node* head, int data){
    while(head != NULL){
        if (head->data == data){
            return head;
        }

        head = head->next;
    }

    return nullptr;
}

void InsertAfter(Node* prev_node, int data){
    if(prev_node == NULL){
        cout << "\n[!] The given previous node cannot be NULL";
        return;
    }

    Node * newNode = new Node();
    newNode->data = data;

    newNode->next = prev_node->next;
    prev_node->next = newNode;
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

    Node* Result = Find(head, 3);

    if (Result != nullptr)
    {
        cout << "Value Found: " << Result->data << endl;
    }
    else
    {
        cout << "Value Not Found" << endl;
    }

    InsertAfter(Result, 500);

    PrintList(head);

    return 0;
}
