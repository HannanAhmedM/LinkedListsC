#include<stdio.h>
#include<stdlib.h>

//===== Declare Imports here if required =====


struct Node{
    int data;
    struct Node* prev;
    struct Node* next;
};

//===== Declare Global Variables / Functions here if required =====


void solve(int N){

    //===== Declare Local Variables / Functions here if required =====


    struct Node* head = NULL;
    struct Node* tail = NULL;

    for(int i=0;i<N;i++){
        int x;
        scanf("%d",&x);

        //===== Write Your Logic Here =====
    struct Node* y=(struct Node*)malloc(sizeof(struct Node));
    y->data=x;
    y->next=NULL;
    y->prev=NULL;

    if (head==NULL){
        head=y;
        tail=y;
    }

    else {
        y->prev=tail;
        tail->next=y;
        tail=y;
    }

    }

    int X;
    scanf("%d",&X);

    //===== Write Your Logic Here =====
    struct Node* y=(struct Node*)malloc(sizeof(struct Node));
    y->data=X;
    y->next=NULL;
    y->prev=tail;
    tail->next=y;
    tail=y;

    struct Node* current=head;
    int f=1;
    while(current!=NULL){
        if (f==0) printf(" ");
        printf("%d",current->data);
        current=current->next;
        f=0;
    }


}

int main(){

    int N;
    scanf("%d",&N);

    solve(N);

    return 0;
}