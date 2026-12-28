#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Node {
public:
    T data;
    Node<T>* next = nullptr;
    Node<T>* prev = nullptr;
};

template <typename T>
void InsertAtBeginning(Node<T>*& head, Node<T>*& tail, T data)
{
    Node<T>* newNode = new Node<T>();
    newNode->data = data;
    newNode->prev = nullptr;
    newNode->next = head;

    if (head == nullptr)
    {
        head = newNode;
        tail = newNode;
        return;
    }

    head->prev = newNode;
    head = newNode;
}

template <typename T>
Node<T>* Find(Node<T>* head, T data)
{
    while (head != nullptr)
    {
        if (head->data == data)
            return head;

        head = head->next;
    }

    return nullptr;
}

template <typename T>
void InsertAfter(Node<T>* current, T data)
{
    if (current == nullptr)
        return;

    Node<T>* newNode = new Node<T>();
    newNode->data = data;
    newNode->next = current->next;
    newNode->prev = current;

    if (current->next != nullptr)
    {
        current->next->prev = newNode;
    }

    current->next = newNode;
}

template <typename T>
void InsertAtEnd(Node<T>*& head, T data)
{
    Node<T>* newNode = new Node<T>();
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr)
    {
        newNode->prev = nullptr;
        head = newNode;
    }
    else
    {
        Node<T>* current = head;
        while (current->next != nullptr)
        {
            current = current->next;
        }

        current->next = newNode;
        newNode->prev = current;
    }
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
    Node<int>* tail = nullptr;

    InsertAtBeginning(head, tail, 3);
    InsertAtBeginning(head, tail, 4);

    PrintList(head);

    InsertAtEnd(head, 2);
    InsertAtEnd(head, 1);
    InsertAtEnd(head, 0);

    PrintList(head);

    Node<int>* target = Find(head, 2);
    InsertAfter(target, 99);
    PrintList(head);

    return 0;
}
