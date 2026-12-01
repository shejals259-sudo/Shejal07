
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node *head = NULL;
void insert(int value) {
    struct Node *newNode, *temp;
    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    if (head == NULL || head->data >= value) {
        newNode->next = head;
        head = newNode;
        return;
    }
    temp = head;

    while (temp->next != NULL &&
           temp->next->data < value) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

void display() {
    struct Node *temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");
}

int main() {
    int n, i, value, x;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter sorted elements: ");

    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        insert(value);
    }

    printf("Enter value to insert: ");
    scanf("%d", &x);

    insert(x);

    printf("Sorted list: ");
    display();

    return 0;
}

