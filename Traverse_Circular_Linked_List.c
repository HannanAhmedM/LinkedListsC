#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


typedef struct Node {
    int data;
    struct Node* next;
} Node;

//===== Declare Global Variables / Functions here if required =====


int main() {
    int numNodes;
    scanf("%d", &numNodes);

    //===== Declare Local Variables / Functions here if required =====


    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < numNodes; i++) {
        int value;
        scanf("%d", &value);

        //===== Write Your Logic Here =====
struct Node* y =(struct Node*)malloc(sizeof(struct Node));
    y->data=value;
    y->next=NULL;

    if (head==NULL){
        head=y;
        tail=y;
    }

    else {
        tail->next=y;
        tail=y;
    }

    if (tail->next==NULL)
    tail->next=head;
    

    }

    //===== Write Your Logic Here =====
    struct Node* current=head;
    int f=0;
    do {
        if (f==1) printf(" ");
        printf("%d",current->data);
        current=current->next;
        f=1;
    } while (current!=head);

}