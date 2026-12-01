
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

    if (head == NULL) {
        head = newNode;
    } else {
        temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}

void display(struct Node *temp) {
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void split() {
    struct Node *first = head;
    struct Node *second;
    struct Node *temp;
    int length = 0, firstCount, i;

    temp = head;

    while (temp != NULL) {
        length++;
        temp = temp->next;
    }

    if (length == 0) {
        printf("List is empty");
        return;
    }

    firstCount = (length + 1) / 2;
    temp = head;

    for (i = 1; i < firstCount; i++) {
        temp = temp->next;
    }

    second = temp->next;
    temp->next = NULL;

    printf("First list: ");
    display(first);

    printf("Second list: ");
    display(second);
}

int main() {
    int n, i, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        insert(value);
    }

    split();

    return 0;
}

