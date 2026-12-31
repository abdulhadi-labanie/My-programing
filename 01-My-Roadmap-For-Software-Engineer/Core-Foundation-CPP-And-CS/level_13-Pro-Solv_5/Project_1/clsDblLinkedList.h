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