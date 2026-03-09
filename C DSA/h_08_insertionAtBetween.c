#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

void Display(struct Node *head){
   struct Node *ptr = head;
   do{
    printf("%d->",ptr->data);
    ptr = ptr->next;
   }while(ptr != head);
    printf("(HEAD)\n");
   
}
struct Node *insertionAtBetween(struct Node *head, int value,int data){
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head;
    do{
if(p->data == value){
     ptr->next = p->next;
     p->next = ptr;
     return head;
}
else{
p = p->next;
}

    }while(p!=head);
    printf("Value %d not found!\n", value);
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


head->data = 7;
head->next = second;

second->data = 11;
second->next = third;

third->data = 13;
third->next = fourth;

fourth->data = 17;
fourth->next = head;

printf("The original linked list is :\n");
Display(head);

printf("After inserting in between:\n");
head = insertionAtBetween(head,2,99);
Display(head);

    return 0;
}
