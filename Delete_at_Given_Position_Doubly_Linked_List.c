#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

//===== Declare Local Variables / Functions here if required =====


void solve(int N){

    struct Node* head = NULL;
    struct Node* tail = NULL;

    for(int i=0; i<N; i++){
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

    int position;
    scanf("%d",&position);

    //===== Write Your Logic Here =====
    struct Node* current=head;
    struct Node* del;
    int count=0;

    if (position==1){
        del=head;
        head=del->next;
        head->prev=NULL;
        free(del);
    }

    else if (position==N){
        del=tail;
        tail=del->prev;
        tail->next=NULL;
        free(del);
    }

    else {
    while (current!=NULL){
        count++;
        if (count==position){
            del=current;
            current->prev->next=del->next;
            current->next->prev=del->prev;
            free(del);
            break;
        }
        current=current->next;
    }
    }

    current=head;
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