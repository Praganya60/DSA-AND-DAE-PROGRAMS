#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

struct Node* createNode(int value) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void insertAtEnd(int value) {
    struct Node *newNode = createNode(value);
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct Node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

void display() {
    struct Node *temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


int length() {
    int count = 0;
    struct Node *temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

void findNElement(int n) {
    if (n < 1) {
        printf("Invalid position!\n");
        return;
    }

    struct Node *temp = head;
    int count = 1;
    while (temp != NULL) {
        if (count == n) {
            printf("Element at position %d is %d\n", n, temp->data);
            return;
        }
        temp = temp->next;
        count++;
    }

    printf("Position out of bounds!\n");
}

int main() {
    int n, value, numNodes;

    printf("Enter number of nodes: ");
    scanf("%d", &numNodes);

    for (int i = 1; i <= numNodes; i++) {
        printf("Enter value for node %d: ", i);
        scanf("%d", &value);
        insertAtEnd(value);
    }

    display();

    printf("Length of linked list: %d\n", length());

    printf("Enter position (N) to find element: ");
    scanf("%d", &n);
    findNElement(n);

    return 0;
}

