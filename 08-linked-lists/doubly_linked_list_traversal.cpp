#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;

    void forward(Node* head) {
        Node* temp = head;

        cout << "NULL->";

        while (temp != NULL) {
            cout << temp->data << "->";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    void backward(Node* tail) {
        Node* temp = tail;

        cout << "NULL->";

        while (temp != NULL) {
            cout << temp->data << "->";
            temp = temp->prev;
        }

        cout << "NULL" << endl;
    }
};

int main() {
    Node* head = new Node();
    Node* second = new Node();
    Node* third = new Node();

    head->data = 10;
    second->data = 20;
    third->data = 30;

    head->next = second;
    second->next = third;
    third->next = NULL;

    head->prev = NULL;
    second->prev = head;
    third->prev = second;

    Node* tail = third;

    cout << "Forward Traversal: ";
    head->forward(head);

    cout << "Backward Traversal: ";
    head->backward(tail);

    return 0;
}
