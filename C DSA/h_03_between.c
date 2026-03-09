#include<stdio.h>
#include<stdlib.h>

struct Node{
int data;
struct Node*next;
};
//ptr = p
// this ptr will point every single node at every iteration
void LinkedListTraversal(struct Node *ptr){
    while(ptr !=NULL){
        printf("%d->",ptr->data);// print data until it become NULL
        // And point the next node at the same time
        ptr= ptr->next;
    }
    printf("NULL\n");// print NULL at the last when the condition become false
}


struct Node *insertAtBetween(struct Node *head, int data, int index){
struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
struct Node *p = head;
int i = 0;
while(i !=index-1){
    p = p->next;
    i++;
}
ptr->data = data;
ptr->next = p->next;
p->next = ptr;
return head;


}
int main(){
    //head = first;
struct Node *head;
struct Node *second;
struct Node *third;
struct Node *fourth;

head= (struct Node *)malloc(sizeof(struct Node));
second= (struct Node *)malloc(sizeof(struct Node));
third= (struct Node *)malloc(sizeof(struct Node));
fourth= (struct Node *)malloc(sizeof(struct Node));

head->data = 8;
head->next = second;

second->data = 9;
second->next = third;

third->data = 11;
third->next = fourth;

fourth->data = 2;
fourth->next = NULL;

LinkedListTraversal(head);// call the function to show the original linked list

head = insertAtBetween(head, 56,2);// this function returns new head so update it with new head
printf("new Node at the beginning \n");
LinkedListTraversal(head);// and after adding new node in the linked list again display it
    return 0;
}