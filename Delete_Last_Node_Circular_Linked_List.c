#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


typedef struct Node {
    int data;
    struct Node* next;
} Node;

//===== Declare Global Variables / Functions here if required =====


void solve(int N){

    //===== Declare Local Variables / Functions here if required =====


    Node* head = NULL;
    Node* tail = NULL;

    for(int i=0;i<N;i++){
        int x;
        scanf("%d",&x);

        //===== Write Your Logic Here =====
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

    //===== Write Your Logic Here =====
    struct Node* del=head;
    do{
        del=del->next;
    }while (del->next->next!=head);

    tail=del;
    del=del->next;
    free(del);
    tail->next=head;

    struct Node* current=head;
    int f=1;
    do {
        if (f==0) printf(" ");
        printf("%d",current->data);
        current=current->next;
        f=0;
    } while(current!=head);

}

int main(){

    int N;
    scanf("%d",&N);

    solve(N);

    return 0;
}