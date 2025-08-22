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

void insert_at_position() {
    int pos, num, i = 1;
    struct node *ptr, *temp;

    ptr = (struct node*)malloc(sizeof(struct node));
    printf("Enter data to insert: ");
    scanf("%d", &num);
    ptr->data = num;

    printf("Enter position to insert: ");
    scanf("%d", &pos);

    if (pos == 1) {  // inserting at head
        ptr->next = head;
        head = ptr;
    } else {
        temp = head;
        while (i < pos - 1 && temp != NULL) {
            temp = temp->next;
            i++;
        }
        if (temp == NULL) {
            printf("Position out of range!\n");
            free(ptr);
            return;
        }
        ptr->next = temp->next;
        temp->next = ptr;
    }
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
    create_initial_list(); // create default 100->200->300 list first

    while (1) {
        printf("\nChoose any one Option from below:\n");
        printf("1. Insert at Specific Position\n");
        printf("2. Display\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insert_at_position();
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

