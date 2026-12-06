#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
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

    int X;
    scanf("%d",&X);

    int position;
    scanf("%d",&position);

    struct Node* y=(struct Node*)malloc(sizeof(struct Node));
        y->data=X;
        y->next=NULL;

    int count=1;
    struct Node * current=head;

    if (head==NULL){
        head=y;
        tail=y;
        tail->next=head;
    }

    else if (position==1){
        y->next=head;
        head=y;
        tail->next=head;
    }

    else{
    do {
        count++;
        if (count==position){
            y->next=current->next;
            current->next=y;
        }
        current=current->next;
    } while (current!=head);
    }

    current=head;
    int k=1;
    do {
        if (k==0) printf(" ");
        printf("%d",current->data);
        current=current->next;
        k=0;
        } while (current!=head);

    
}

int main(){

    int N;
    scanf("%d",&N);

    solve(N);

    return 0;
}