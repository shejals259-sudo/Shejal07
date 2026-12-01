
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

int deleteAll(int key) {
    struct Node *temp, *prev;
    int count = 0;

    while (head != NULL && head->data == key) {
        temp = head;
        head = head->next;
        free(temp);
        count++;
    }

    prev = head;

    while (prev != NULL && prev->next != NULL) {
        if (prev->next->data == key) {
            temp = prev->next;
            prev->next = temp->next;
            free(temp);
            count++;
        } else {
            prev = prev->next;
        }
    }

    return count;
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
    int n, i, value, key, deleted;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        insert(value);
    }

    printf("Enter key: ");
    scanf("%d", &key);

    deleted = deleteAll(key);

    printf("Updated list: ");
    display();

    printf("\nDeleted = %d", deleted);

    return 0;
}

