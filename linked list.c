#include<stdio.h>
#include<stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} node;

node *head = NULL;   


void create_list(int n) {
    node *p, *newnode;
    int i;

    for (i = 0; i < n; i++) {
        newnode = (node *)malloc(sizeof(node));
        if (newnode == NULL) {
            printf("Memory allocation failed!\n");
            return;
        }

        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
            p = newnode;
        } else {
            p->next = newnode;
            p = newnode;
        }
    }
}


void display() {
    node *q = head;
     if (head == NULL) {
        printf("List is NULL\n");
    } else {
        printf("Linked List: ");
        while (q != NULL) {
            printf("%d -> ", q->data);
            q = q->next;
        }
        printf("NULL\n");
    }
}

int main() {
    int n, data;

    printf("Enter total elements for initial list: ");
    scanf("%d", &n);

    create_list(n);
    display();

    
    node *newnode;
    newnode = (node *)malloc(sizeof(node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("\nEnter data to insert at beginning: ");
    scanf("%d", &newnode->data);
    newnode->next = head;   
    head = newnode;         

    printf("\nAfter inserting at beginning:\n");
    display();

    return 0;
}