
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

struct Node* reverse(struct Node *head) {
    struct Node *prev = NULL;
    struct Node *current = head;
    struct Node *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

int isPalindrome() {
    struct Node *slow = head;
    struct Node *fast = head;
    struct Node *second, *temp;

    if (head == NULL || head->next == NULL)
        return 1;

    while (fast->next != NULL &&
           fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    second = reverse(slow->next);
    temp = second;

    while (temp != NULL) {
        if (head->data != temp->data)
            return 0;

        head = head->next;
        temp = temp->next;
    }

    return 1;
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

    if (isPalindrome())
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}

