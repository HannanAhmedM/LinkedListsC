#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


typedef struct Node {
    int data;
    struct Node* next;
} Node;

//===== Declare Global Variables / Functions here if required =====

/*
void printList(Node* head) {
    if (head == NULL) return;
    Node* current = head;
    do {
        printf("%d ", current->data);
        current = current->next;
    } while (current != head);
    printf("\n");
}

//===== Declare Local Variables / Functions here if required =====
*/

void solve(int N){

    Node* head = NULL;
    Node* tail = NULL;

    for(int i=0;i<N;i++){
        int x;
        scanf("%d",&x);

        //===== Write Your Logic Here =====
    Node* y=(Node*)malloc(sizeof(Node));
    y->data=x;
    y->next=NULL;

    if (head==NULL){
        head=y;
        tail=y;
    }
    else {
        tail->next=y;
        tail=y;
    }
    if (tail->next==NULL){
        tail->next=head;
    }

    }

    //===== Write Your Logic Here =====
    Node* del;
    del=head;
    head=del->next;
    free(del);
    tail->next=head;

    Node* current = head;
    int f=1;
    do {
        if(f==0) printf(" ");
        printf("%d", current->data);
        current = current->next;
        f=0;
    } while (current != head);

}

int main(){

    int N;
    scanf("%d",&N);

    solve(N);

    return 0;
}