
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
void DeleteNode(Node<T>* &head, const T& data)
{
    if (head == nullptr)
    {
        return;
    }

    // Case 1: The node to delete is the first node
    if (head->data == data)
    {
        Node<T>* Temp = head;
        head = head->next;
        delete Temp;
        return;
    }

    // Case 2: Search for the node
    Node<T>* Previous = head;
    Node<T>* Current = head->next;

    while (Current != nullptr)
    {
        if (Current->data == data)
        {
            Previous->next = Current->next;
            delete Current;
            return;
        }

        Previous = Current;
        Current = Current->next;
    }
}


int main()
{
    Node<int>* head = nullptr;

    InsertAtBeginning(head, 1);
    InsertAtBeginning(head, 2);
    InsertAtBeginning(head, 3);
    InsertAtBeginning(head, 4);
    InsertAtBeginning(head, 5);
    InsertAtBeginning(head, 800);

    PrintList(head);
    DeleteNode(head, 800);
    PrintList(head);

    int i = 0;
    while (head != nullptr)
    {
        i++;
        DeleteNode(head, i);
        cout << i << ". ";
        PrintList(head);
    }

    PrintList(head);

    return 0;
}
