
#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Node {
public:
    T data;
    Node<T>* next;
};

template <typename T>
void InsertAtBeginning(Node<T>*& head, T data)
{
    Node<T>* newNode = new Node<T>();

    newNode->data = data;
    newNode->next = head;

    head = newNode;
}

template <typename T>
void InsertAtEnd(Node<T>*& head, T data)
{
    Node<T>* newNode = new Node<T>();

    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node<T>* lastNode = head;

    while (lastNode->next != nullptr) {
        lastNode = lastNode->next;
    }

    lastNode->next = newNode;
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

template <typename T>
Node<T>* Find(Node<T>* head, T data)
{
    while (head != nullptr) {
        if (head->data == data)
            return head;

        head = head->next;
    }

    return nullptr;
}

template <typename T>
void InsertAfter(Node<T>* prev_node, T data)
{
    if (prev_node == nullptr) {
        cout << "Previous node cannot be NULL\n";
        return;
    }

    Node<T>* newNode = new Node<T>();

    newNode->data = data;
    newNode->next = prev_node->next;

    prev_node->next = newNode;
}


template <typename T>
void DeleteFirstNode(Node<T>* &head)
{
    if (head == nullptr)
    {
        return;
    }

    Node<T>* Current = head;
    head = Current->next;
    
    delete Current;
    return;
}

int main()
{
    Node<int>* head = nullptr;

    InsertAtEnd(head, 1);
    InsertAtEnd(head, 2);
    InsertAtEnd(head, 3);
    InsertAtEnd(head, 4);
    InsertAtEnd(head, 5);
    InsertAtBeginning(head, 0);

    PrintList(head);

    DeleteFirstNode(head);
    DeleteFirstNode(head);
    DeleteFirstNode(head);

    PrintList(head);

    return 0;
}
