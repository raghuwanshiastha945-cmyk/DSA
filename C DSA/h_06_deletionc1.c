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
struct Node *DeleteFirst(struct Node *head){

    if(head==NULL){
        return NULL;
    }
struct Node*ptr = head;
head = head->next;
free(ptr);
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

head = DeleteFirst(head);
// head = DeleteFirst(head);// if i write this again then it will delete another node which is 1st from the left
printf("After deletion linked list:\n");
Display(head);
    return 0;
}