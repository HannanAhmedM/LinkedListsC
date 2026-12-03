#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* prev;
    struct Node* next;
};

void solve(int N){

    struct Node* head = NULL;
    struct Node* tail = NULL;

    for(int i=0;i<N;i++){
        int x;
        scanf("%d",&x);

        struct Node* y=(struct Node*)malloc(sizeof(struct Node));
        y->data=x;
        y->prev=NULL;
        y->next=NULL;

        if (head==NULL){
            head=y;
            tail=y;
        }

        else {
            tail->next=y;
            tail=y;

        }
    }

    int X;
    scanf("%d",&X);

    struct Node* y=(struct Node*)malloc(sizeof(struct Node));
        y->data=X;
        y->prev=NULL;
        y->next=head;
        head=y;

    struct Node* current=head;
    int f=1;
    while (current!=NULL){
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