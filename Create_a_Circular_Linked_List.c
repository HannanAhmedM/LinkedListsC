#include<stdio.h>
#include<stdlib.h>

//===== Declare Imports here if required =====


struct Node{
    int data;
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
    struct Node* y =(struct Node*)malloc(sizeof(struct Node));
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

    tail->next=head;
    }

    //===== Write Your Logic Here =====
    struct Node* cur=head;
    int f=1;
    do{
        if(f==0) printf(" ");
        printf("%d",cur->data);
        cur=cur->next;
        f=0;
    } while(cur!=head);

}

int main(){

    int N;
    scanf("%d",&N);

    solve(N);

    return 0;
}