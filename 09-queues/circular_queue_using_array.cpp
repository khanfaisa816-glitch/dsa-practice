// circular queue implementation using array
#include <iostream>
using namespace std;
#define MAX 5 // small size so the wrap-around is easy to see
struct CQueue
{
    int arr[MAX];
    int front;
    int rear;
    int count; // number of elements currently stored
};

// a) Creation
void createQueue(CQueue *q)
{
    q->front = 0;
    q->rear = -1;
    q->count = 0;
}
// b) Full / Empty
bool isFull(CQueue *q)
{
    return (q->count == MAX);
}
bool isEmpty(CQueue *q)
{
    return (q->count == 0);
}
// c) Enqueue
void enqueue(CQueue *q, int value)
{
    if (isFull(q))
    {
        cout << "Queue Overflow\n";
        return;
    }
    q->rear = (q->rear + 1) % MAX; // wrap around to index 0
    q->arr[q->rear] = value;
    q->count++;
}
// d) Dequeue
void dequeue(CQueue *q)
{
    if (isEmpty(q))
    {
        cout << "Queue Underflow\n";
        return;
    }
    q->front = (q->front + 1) % MAX; // wrap around to index 0
    q->count--;
}
// e) Front and Rear
int frontElement(CQueue *q)
{
    if (isEmpty(q))
    {
        cout << "Queue is Empty\n";
        return -1;
    }
    return q->arr[q->front];
}
int rearElement(CQueue *q)
{
    if (isEmpty(q))
    {
        cout << "Queue is Empty\n";
        return -1;
    }
    return q->arr[q->rear];
}
// f) Size
int size(CQueue *q)
{
    return q->count;
}

// g) Display (front to rear)
void display(CQueue *q)
{
    if (isEmpty(q))
    {
        cout << "Queue is Empty\n";
        return;
    }
    cout << "Queue: ";
    for (int i = 0; i < q->count; i++)
    {
        int index = (q->front + i) % MAX;
        cout << q->arr[index] << " ";
    }
    cout << endl;
}
// Example usage
int main()
{
    CQueue q;
    createQueue(&q);
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    enqueue(&q, 40);
    enqueue(&q, 50); // queue is now full
    dequeue(&q);
    dequeue(&q);     // indices 0 and 1 are free again
    enqueue(&q, 60); // rear wraps around to index 0
    enqueue(&q, 70); // rear moves to index 1
    enqueue(&q, 80); // Queue Overflow: all 5 slots used
    display(&q);
    cout << "Front: " << frontElement(&q) << endl;
    cout << "Rear: " << rearElement(&q) << endl;
    cout << "Size: " << size(&q) << endl;
    return 0;
}
