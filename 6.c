#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void create() {
    int value;
    struct Node* newNode;

    if (head != NULL) {
        printf("List already created. Please use insertion operations.\n");
        return;
    }

    printf("Enter the data for the first node: ");
    scanf("%d", &value);

    newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;
    head = newNode;
    printf("List created successfully with data %d.\n", value);
}

void insert_front() {
    int value;
    struct Node* newNode;
    printf("Enter the data to insert at the front: ");
    scanf("%d", &value);

    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    printf("Node with data %d inserted at the front.\n", value);
}

void insert_end() {
    int value;
    struct Node* newNode, *temp;
    printf("Enter the data to insert at the end: ");
    scanf("%d", &value);

    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
    printf("Node with data %d inserted at the end.\n", value);
}

void insert_position() {
    int value, pos, i = 1;
    struct Node* newNode, *temp;
    printf("Enter the position to insert (1-based index): ");
    scanf("%d", &pos);
    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }
    if (pos == 1) {
        insert_front();
        return;
    }

    printf("Enter the data to insert: ");
    scanf("%d", &value);
    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    temp = head;
    while (i < pos - 1 && temp != NULL) {
        temp = temp->next;
        i++;
    }
    if (temp == NULL) {
        printf("Position not found.\n");
        free(newNode);
    } else {
        newNode->next = temp->next;
        temp->next = newNode;
        printf("Node with data %d inserted at position %d.\n", value, pos);
    }
}

void delete_front() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    head = head->next;
    free(temp);
    printf("Node deleted from front.\n");
}

void delete_end() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    struct Node* prev = NULL;
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    if (prev == NULL)
        head = NULL;
    else
        prev->next = NULL;
    free(temp);
    printf("Node deleted from end.\n");
}

void delete_position() {
    int pos, i = 1;
    printf("Enter position to delete: ");
    scanf("%d", &pos);
    if (head == NULL || pos < 1) {
        printf("Invalid position or empty list.\n");
        return;
    }
    struct Node* temp = head;
    struct Node* prev = NULL;
    if (pos == 1) {
        head = head->next;
        free(temp);
        printf("Node deleted from position 1.\n");
        return;
    }
    while (i < pos && temp != NULL) {
        prev = temp;
        temp = temp->next;
        i++;
    }
    if (temp == NULL) {
        printf("Position not found.\n");
    } else {
        prev->next = temp->next;
        free(temp);
        printf("Node deleted from position %d.\n", pos);
    }
}

void display() {
    struct Node* temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Current linked list: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice;
    do {
        printf("\n--- Linked List Operations Menu ---\n");
        printf("1. Create List\n2. Insert at Front\n3. Insert at End\n4. Insert at Position\n");
        printf("5. Delete from Front\n6. Delete from End\n7. Delete from Position\n8. Display List\n9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: create(); break;
            case 2: insert_front(); break;
            case 3: insert_end(); break;
            case 4: insert_position(); break;
            case 5: delete_front(); break;
            case 6: delete_end(); break;
            case 7: delete_position(); break;
            case 8: display(); break;
            case 9: printf("Exiting program.\n"); break;
            default: printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 9);
    return 0;
}
