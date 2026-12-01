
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

void nthFromEnd(int n) {
    struct Node *slow = head;
    struct Node *fast = head;
    int i;

    for (i = 0; i < n; i++) {
        if (fast == NULL) {
            printf("Invalid position");
            return;
        }
        fast = fast->next;
    }

    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
    }

    printf("%dth node from end = %d", n, slow->data);
}

int main() {
    int size, i, value, n;

    printf("Enter number of nodes: ");
    scanf("%d", &size);

    printf("Enter elements: ");

    for (i = 0; i < size; i++) {
        scanf("%d", &value);
        insert(value);
    }

    printf("Enter n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid position");
    } else {
        nthFromEnd(n);
    }

    return 0;
}

