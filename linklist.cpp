#include <iostream>
#include <stdlib.h>
using namespace std;
struct node{
    int data;
    struct node *next;
} *head = NULL, *stnode, *temp;
void insert(int n){
    int value;
    for(int i = 0; i < n; i++){
        cin >> value;
        stnode = (struct node*) malloc(sizeof(struct node));
        stnode->data = value;
        stnode->next = NULL;
        if(head == NULL){
            head = stnode;
            temp = stnode;
        }
        else{
            temp->next = stnode;
            temp = stnode;
        }
    }
}
void insertatend(int value){
    while(!temp->next==NULL){
        temp=temp->next;
    }
    stnode = (struct node*) malloc(sizeof(struct node));
    stnode->data=value;
    stnode->next=NULL;
    temp->next=stnode;
}
int main(){
    int n;
    cin >> n;
    insert(n);
    temp = head;
    while(temp != NULL){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL";
    return 0;
}
