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

        struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = x;
        newNode->next = NULL;

        //===== Write Your Logic Here =====
    if (head==NULL){
        head=newNode;
        tail=newNode;
    }
    else {
        tail->next=newNode;
        tail=newNode;
    }
    if (tail->next==NULL){
        tail->next=head;
    }

    }

    int position;
    scanf("%d",&position);

    //===== Write Your Logic Here =====
    struct Node* current=head;
    struct Node*del;
    int count=1;

    if(position==1){
        del=head;
        head=del->next;
        free(del);
        tail->next=head;
    }
    else{
    do {
        count++;
        if (count==position){
            del=current->next;
            current->next=current->next->next;
            free(del);
        }
        current=current->next;
    } while(current!=head);
    }

    current=head;
    int f=0;
    do {
        if(f==1) printf(" ");
        printf("%d",current->data);
        current=current->next;
        f=1;
    } while (current!=head);

}

int main(){

    //===== Declare Local Variables / Functions here if required =====


    int N;
    scanf("%d",&N);

    solve(N);

    return 0;
}