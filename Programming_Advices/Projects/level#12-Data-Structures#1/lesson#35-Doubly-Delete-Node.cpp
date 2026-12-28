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
void DeleteNode(Node<T>*& head, Node<T>*& NodeToDelete) {
    if (head == nullptr || NodeToDelete == nullptr) {
        return;
    }
    if (head == NodeToDelete) {
        head = NodeToDelete->next;
    }
    if (NodeToDelete->next != nullptr) {
        NodeToDelete->next->prev = NodeToDelete->prev;
    }
    if (NodeToDelete->prev != nullptr) {
        NodeToDelete->prev->next = NodeToDelete->next;
    }
    delete NodeToDelete;
    NodeToDelete = nullptr;
}

template <typename T>
void PrintNodeDetails(Node<T>* head)
{
    if (head == nullptr) {
        cout << "NULL\n";
        return;
    }

    if (head->prev != nullptr)
        cout << head->prev->data;
    else
        cout << "NULL";

    cout << " <--> " << head->data << " <--> ";

    if (head->next != nullptr)
        cout << head->next->data << "\n";
    else
        cout << "NULL\n";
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
    Node<int>* head = NULL;
    Node<int>* tail = nullptr;

    InsertAtBeginning(head, tail, 3);

    InsertAtBeginning(head, tail, 5);
    InsertAtBeginning(head, tail, 4);
    InsertAtBeginning(head, tail, 3);
    InsertAtBeginning(head, tail, 2);
    InsertAtBeginning(head, tail, 1);

    cout << "\nLinked List Contenet:\n";
    PrintList(head);

    PrintNodeDetails(head);

    //Traverse the list to find the node to be deleted.
    Node<int>* N1 = Find(head, 4);

    DeleteNode(head, N1);
   
    cout << "\n\n\nLinked List Contenet after delete:\n";
    PrintList(head);
    PrintNodeDetails(head);

    system("pause>0");

    return 0;
}
