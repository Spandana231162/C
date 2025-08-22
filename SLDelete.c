#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;

// Create initial list 100->200->300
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

void delete_pos() {
    int pos, i = 1;
    struct node *temp, *t;

    if (head == NULL) {
        printf("List is Empty!!! Deletion is not possible\n");
        return;
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    temp = head;

    // Case 1: Delete head node
    if (pos == 1) {
        head = head->next;
        printf("Deleted element is %d\n", temp->data);
        free(temp);
    }
    else {
        while (i < pos - 1 && temp->next != NULL) {
            temp = temp->next;
            i++;
        }
        if (temp->next == NULL) {
            printf("Invalid position!\n");
            return;
        }
        t = temp->next;
        temp->next = t->next;
        printf("Deleted element is %d\n", t->data);
        free(t);
    }

    // Display remaining list after deletion
    display();
}

int main() {
    int choice;
    create_initial_list();   // Create list before menu

    while (1) {
        printf("\nChoose any one Option from below:\n");
        printf("1. Delete the specific node\n");
        printf("2. Display\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                delete_pos();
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

