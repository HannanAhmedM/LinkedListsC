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

    int X;
    scanf("%d",&X);

    int position;
    scanf("%d",&position);

    //===== Write Your Logic Here =====
    int count=1;
    struct Node* y=(struct Node*)malloc(sizeof(struct Node));
    y->data=X;

    struct Node* current=head;

    if (position==1&&N!=0){
        y->next=head;
        y->prev=NULL;
        
        head->prev=y;
        head=y;
    }

    if (position==1&&N==0) {
        head=y;
        head->prev=NULL;
        head->next=NULL;
    }

    else{

    while (current!=NULL){
        count++;
        if (count==position){
            y->prev=current;
            y->next=current->next;
            if (current->next!=NULL) current->next->prev=y;
            current->next=y;
            break;
        }
        current=current->next;
    }
    }

    current=head;
    int f=0;
    while(current!=NULL){
        if (f==1) printf(" ");
        printf("%d",current->data);
        current=current->next;
        f=1;
    }

}

int main(){

    //===== Declare Local Variables / Functions here if required =====


    int N;
    scanf("%d",&N);

    solve(N);

    return 0;
}