#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

// here ptr pointer use for traversing
void Display(struct Node *ptr){
    while(ptr != NULL){
        printf("%d->",ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}
// here ptr pointer used for inserting new node 
struct Node *insertAfterNode( struct Node *head, struct Node *prevNode,int data){
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = prevNode->next;
    prevNode->next = ptr;
    return head;
}

int main(){
struct Node *head;
struct Node *second;
struct Node *third;
struct Node *fourth;

head = (struct Node *)malloc(sizeof(struct Node));
second = (struct Node *)malloc(sizeof(struct Node));
third = (struct Node *)malloc(sizeof(struct Node));
fourth = (struct Node *)malloc(sizeof(struct Node));

head->data = 6;
head->next = second;

second->data = 9;
second->next = third;

third->data = 12;
third->next = fourth;

fourth->data = 15;
fourth->next = NULL;
printf("Original linked list:\n");
Display(head);

printf("Inserted after a Node :\n");
head = insertAfterNode(head,second,45);
Display(head);

    return 0;
}