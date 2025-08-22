#include <stdio.h>
#include <stdlib.h>  // ? Required for malloc() and exit()

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;  // Head pointer

void insert_beg() {
    int num;
    struct node *ptr = (struct node*)malloc(sizeof(struct node)); // ? local pointer

    if (ptr == NULL) {
        printf("Memory not allocated!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &num);

    ptr->data = num;
    ptr->next = head;
    head = ptr;

    printf("Node inserted at beginning successfully!\n");
}

void display() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Singly Linked List Menu ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Display\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insert_beg();
                break;
            case 2:
                display();
                break;
            case 3:
                exit(0); // ? works fine
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

