#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void push(struct Node **top, int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = *top;
    *top = newNode;
}

int pop(struct Node **top)
{
    if (*top == NULL)
    {
        printf("스택 언더플로우!\n");
        return -1;
    }
    struct Node *temp = *top;
    int value = temp->data;
    *top = temp->next;
    free(temp);
    return value;
}

int peek(struct Node *top)
{
    if (top == NULL)
        return -1;
    return top->data;
}

int main()
{
    struct Node *stack = NULL;
    push(&stack, 10);
    push(&stack, 20);
    push(&stack, 30);
    printf("peek: %d\n", peek(stack));
    printf("pop: %d\n", pop(&stack));
    printf("pop: %d\n", pop(&stack));
    printf("pop: %d\n", pop(&stack));
    return 0;
}
