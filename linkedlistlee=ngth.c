#include <stdio.h>
#include <stdlib.h>

// Define a node structure
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a node at the end
void insertEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Function to find the length of the list
int getLength(struct Node* head) {
    int count = 0;
    struct Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

// Function to search for an element
int searchElement(struct Node* head, int key) {
    int position = 0;
    struct Node* temp = head;
    while (temp != NULL) {
        if (temp->data == key) {
            return position; // Found at this position
        }
        temp = temp->next;
        position++;
    }
    return -1; // Not found
}

// Main function
int main() {
    struct Node* head = NULL;

    // Create linked list: 10 -> 20 -> 30 -> 40
    insertEnd(&head, 10);
    insertEnd(&head, 20);
    insertEnd(&head, 30);
    insertEnd(&head, 40);

    // Print length
    printf("Length of linked list: %d\n", getLength(head));

    // Search for elements
    int key = 30;
    int pos = searchElement(head, key);
    if (pos != -1)
        printf("Element %d found at position %d\n", key, pos);
    else
        printf("Element %d not found\n", key);

    key = 50;
    pos = searchElement(head, key);
    if (pos != -1)
        printf("Element %d found at position %d\n", key, pos);
    else
        printf("Element %d not found\n", key);

    return 0;
}
