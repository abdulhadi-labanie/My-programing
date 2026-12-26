
#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Node {
public:
    T data;
    Node<T>* next;
    Node<T>* prev;
};

template <typename T>
void InsertAtBeginning(Node<T>*& head, Node<T>* &prev, T data)
{
    Node<T>* newNode = new Node<T>();
    newNode->data = data;
    newNode->prev = nullptr;
    newNode->next = head;

    if(head == nullptr)
    {
        head = newNode;
        prev = newNode;
        return;
    }

    head->prev = newNode;
    head = newNode;
}


template <typename T>
void PrintList(Node<T>* head)
{
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}


int main()
{
    Node<int>* head = nullptr;
    Node<int>* prev = nullptr;

    InsertAtBeginning(head, prev, 0);
    InsertAtBeginning(head, prev, 1);
    InsertAtBeginning(head, prev, 2);
    InsertAtBeginning(head, prev, 3);
    InsertAtBeginning(head, prev, 4);

    PrintList(head);

    return 0;
}
