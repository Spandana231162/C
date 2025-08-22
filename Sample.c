#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;

void create_initial_list() {
    struct node *n1, *n2, *n3;
    n1 = (struct node*)malloc(sizeof(struct node));
    n2 = (struct node*)malloc(sizeof(struct node));
    n3 = (struct node*)malloc(sizeof(struct node));

    n1->data = 100;
    n2->data = 200;
    n3->data = 300;

    n1->next = n2;
    n2->next = n3;
    n3->next = NULL;

    head = n1;
}

void insert_end() {
    int num;
    struct node *ptr, *temp;

    ptr = (struct node*)malloc(sizeof(struct node));
    printf("Enter data for new node: ");
    scanf("%d", &num);

    ptr->data = num;
    ptr->next = NULL;

    if (head == NULL) {
        head = ptr;
    } else {
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = ptr;
    }
    printf("Node inserted at end successfully!\n");
}

void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice;

    // create the initial list only once
    create_initial_list();

    while (1) {
        printf("\nChoose any one Option from below: \n");
        printf("1. Insert at End\n");
        printf("2. Display\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insert_end();
                break;
            case 2:
                display();
                break;
            case 3:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}

