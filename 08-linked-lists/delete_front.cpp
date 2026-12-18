#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

void delete_front(Node*& head)
{
    if (head == nullptr)
    {
        cout << "LL is empty" << endl;
        return;
    }

    Node *todelete = head;

    head = head->next;

    delete todelete;
}

void printLL(Node* head)
{
    Node *temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

int main()
{
    Node *head = nullptr;

    head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};
    head->next->next = new Node{30, nullptr};

    cout << "Original List: ";
    printLL(head);

    delete_front(head);

    cout << "After Deletion: ";
    printLL(head);

    return 0;
}
