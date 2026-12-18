#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* prev;

    Node(int val){
        data = val;
        next = prev = NULL;
    }
};
class Doublell{
    public:
    Node* head;
    Node* tail;
    public:
    Doublell(){
        head = tail = NULL;
    }
};
int main(){
    Doublell dll;

}
