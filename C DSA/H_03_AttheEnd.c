#include<stdio.h>
#include<stdlib.h>

struct Node{

    int data;
    struct Node *next;
};


void Display(struct Node *ptr){
    while (ptr !=NULL){
        printf("%d->",ptr->data);
        ptr = ptr->next;

    }
printf("NULL\n");
   
}
struct Node *insertAtEnd(struct Node *head, int data){
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head;
    while(p->next != NULL){
        p= p->next;
    }
    p->next = ptr;
    ptr->next = NULL;
    return head;
}

int main(){
struct Node *head;
struct Node *second;
struct Node *third;
struct Node *fourth;

head = (struct Node *)malloc(sizeof(struct Node));
second= (struct Node *)malloc(sizeof(struct Node));
third = (struct Node *)malloc(sizeof(struct Node));
fourth = (struct Node *)malloc(sizeof(struct Node));


head->data = 6;
head->next = second;

second->data = 9;
second->next = third;

third->data = 13;
third->next = fourth;

fourth->data = 18;
fourth->next = NULL;

printf("Original linked list\n");
Display(head);
printf("After insertion at the end\n");
head = insertAtEnd(head,56);
Display(head);

    return 0;
}