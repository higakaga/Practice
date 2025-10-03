#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = 0, rear = 0;

int isEmpty() { return front == rear; }
int isFull() { return (rear + 1) % MAX == front; }

void enqueue(int value)
{
    if (isFull())
    {
        printf("큐 오버플로우!\n");
        return;
    }
    rear = (rear + 1) % MAX;
    queue[rear] = value;
}

int dequeue()
{
    if (isEmpty())
    {
        printf("큐 언더플로우!\n");
        return -1;
    }
    front = (front + 1) % MAX;
    return queue[front];
}

int peek()
{
    if (isEmpty())
        return -1;
    return queue[(front + 1) % MAX];
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    printf("peek: %d\n", peek());
    printf("dequeue: %d\n", dequeue());
    printf("dequeue: %d\n", dequeue());
    enqueue(40);
    enqueue(50);
    enqueue(60);
    while (!isEmpty())
    {
        printf("dequeue: %d\n", dequeue());
    }
    return 0;
}
