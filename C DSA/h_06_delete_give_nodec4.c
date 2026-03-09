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
struct Node *deleteNodeAtValue(struct Node *head,int value){
struct Node *p = head;
struct Node *q = head->next; 
while(q->next !=value && q->next != NULL){
p = p->next;
q = q->next;
}
if(q->data ==value){
    p->next = q->next;
    free(q);
} 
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
printf("After deldetion:\n");
head = deleteNodeAtValue(head,2);// index starts from zero
Display(head);



    return 0;
}