#include <stdio.h>
#include <stdlib.h>

// 노드 구조체 정의
struct Node
{
    int data;
    struct Node *next;
};

// 새로운 노드 생성 함수
struct Node *createNode(int data)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// 리스트 출력 함수
void printList(struct Node *head)
{
    struct Node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// 맨 앞에 삽입
void insertFront(struct Node **head, int data)
{
    struct Node *newNode = createNode(data);
    newNode->next = *head;
    *head = newNode;
}

// 맨 뒤에 삽입
void insertBack(struct Node **head, int data)
{
    struct Node *newNode = createNode(data);
    if (*head == NULL)
    {
        *head = newNode;
        return;
    }
    struct Node *temp = *head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}

// 노드 삭제
void deleteNode(struct Node **head, int key)
{
    struct Node *temp = *head;
    struct Node *prev = NULL;

    // 첫 번째 노드가 삭제 대상일 때
    if (temp != NULL && temp->data == key)
    {
        *head = temp->next;
        free(temp);
        return;
    }

    // 다른 노드를 찾을 때
    while (temp != NULL && temp->data != key)
    {
        prev = temp;
        temp = temp->next;
    }

    // 없으면 종료
    if (temp == NULL)
        return;

    prev->next = temp->next;
    free(temp);
}

int main()
{
    struct Node *head = NULL;

    // 삽입
    insertBack(&head, 10);
    insertBack(&head, 20);
    insertFront(&head, 5);
    insertBack(&head, 30);

    printf("연결 리스트: ");
    printList(head);

    // 삭제
    deleteNode(&head, 20);
    printf("20 삭제 후: ");
    printList(head);

    return 0;
}
