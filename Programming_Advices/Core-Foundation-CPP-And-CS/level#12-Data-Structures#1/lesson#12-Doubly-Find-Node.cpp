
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
Node<T>* Find(Node<T>* head, T data)
{
    while(head != nullptr)
    {
        if(head->data == data)
            return head;

        head = head->next;
    }

    return nullptr;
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

    Node<int>* N1 = Find(head, 2);

    if (N1 != NULL)
        cout << "\n\n Node Found :-)\n";
    else
        cout << "\n\n Node Is not found :-(\n";


    return 0;
}
