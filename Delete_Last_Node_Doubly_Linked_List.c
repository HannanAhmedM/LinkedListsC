#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* prev;
    struct Node* next;
};

//===== Declare Imports here if required =====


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
    y->prev=NULL;
    y->next=NULL;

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

    //===== Write Your Logic Here =====
    struct Node* del=tail;
    tail=del->prev;
    tail->next=NULL;
    free (del);

    struct Node* current=head;
    int f=0;
    while(current!=NULL){
        if (f==1) printf(" ");
        printf("%d",current->data);
        current=current->next;
        f=1;
    }

}

int main(){

    int N;
    scanf("%d",&N);

    solve(N);

    return 0;
}