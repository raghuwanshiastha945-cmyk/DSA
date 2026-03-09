#include<stdio.h>
#include<stdlib.h>

//HEAD = FIRST
//ptr = *p


struct Node{
    int data;
    struct Node *next;

};

void LinkedlisrTraversal(struct Node *ptr){
    while(ptr != NULL){
        printf("%d -> ",ptr->data);
        ptr =ptr->next;
    }
    printf("NULL");

}

int main(){

    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;

// Allocate memory for nodes in the linked list in heap because malloc is a dynamic memory 
    head =(struct Node *)malloc(sizeof(struct Node));
    second =(struct Node *)malloc(sizeof(struct Node));
    third =(struct Node *)malloc(sizeof(struct Node));
    fourth =(struct Node *)malloc(sizeof(struct Node));

// link first and second nodes
head->data = 7;
head->next = second;

//link second and third nodes
second->data = 16;
second->next = third;

//link third and fourth nodes
third->data = 44;
third->next = fourth;

// reached to the false condition 
fourth->data = 30;
fourth->next = NULL;

LinkedlisrTraversal(head);
    return 0;
}