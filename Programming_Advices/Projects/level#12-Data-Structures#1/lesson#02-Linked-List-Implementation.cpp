#include <iostream>
using namespace std;

struct Node
{
    int Data;
    Node* Next;
};

int main()
{
    Node* Head = nullptr;

    // First Node
    Node* FirstNode = new Node;
    FirstNode->Data = 10;
    FirstNode->Next = nullptr;

    Head = FirstNode;

    // Second Node
    Node* SecondNode = new Node;
    SecondNode->Data = 20;
    SecondNode->Next = nullptr;

    // Third Node
    Node* ThirdNode = new Node;
    ThirdNode->Data = 30;
    ThirdNode->Next = nullptr;

    // Linking Nodes
    FirstNode->Next = SecondNode;
    SecondNode->Next = ThirdNode;

    cout << Head->Data << endl;
    cout << Head->Next->Data << endl;
    cout << Head->Next->Next->Data << endl;

    return 0;
}
