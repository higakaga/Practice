#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(int value)
{
    if (top == MAX - 1)
    {
        printf("스택 오버플로우!\n");
        return;
    }
    stack[++top] = value;
}

int pop()
{
    if (top == -1)
    {
        printf("스택 언더플로우!\n");
        return -1;
    }
    return stack[top--];
}

int peek()
{
    if (top == -1)
        return -1;
    return stack[top];
}

int main()
{
    push(10);
    push(20);
    push(30);
    printf("peek: %d\n", peek());
    printf("pop: %d\n", pop());
    printf("pop: %d\n", pop());
    printf("pop: %d\n", pop());
    return 0;
}
