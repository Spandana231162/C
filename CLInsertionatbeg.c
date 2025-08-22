#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;  
void create() {
    struct node *n1, *n2, *n3;

    n1 = (struct node*)malloc(sizeof(struct node));
    n2 = (struct node*)malloc(sizeof(struct node));
    n3 = (struct node*)malloc(sizeof(struct node));

    n1->data = 100;
    n2->data = 200;
    n3->data = 300;

    n1->next = n2;
    n2->next = n3;
    n3->next = n1;   

    head = n1;
}

void insert_beg() {
    struct node *ptr, *temp;
    int num;

    ptr = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &num);
    ptr->data = num;

    if (head == NULL) {   
        head = ptr;
        ptr->next = head;
    } else {
        temp = head;
        // Move to last node
        while (temp->next != head) {
            temp = temp->next;
        }
        ptr->next = head;
        head = ptr;
        temp->next = head;  
    }
}
void display() {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    struct node *temp = head;
    printf("Circular Linked List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("%d\n", head->data);   // print head data again at end
}


int main() {
    int choice;
    create();

    while (1) {
        printf("\n Choose any One option:\n");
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
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
	

