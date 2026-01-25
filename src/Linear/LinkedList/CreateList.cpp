#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next; 
};

Node* CreateLinkedList(int arr[],int n)
{
    if(n==0) return NULL;

    Node* head=new Node();
    Node* p=head;
    for(int i=0;i<n;i++)
    {
        p->data=arr[i];
       if(i==n-1)
       {
        p->next=NULL;
       }else{
        p->next=new Node();
        p=p->next;
       }
    }

    return head;
}

void PrintList(Node* head)
{
    while(head!=NULL)
    {
        cout<<head->data;
        head=head->next;
    }
}

int main()
{
    int arr[10];
    for(int i=0;i<10;i++)
    {
        arr[i]=i+1;
    }

    Node* head=CreateLinkedList(arr,10);
    PrintList(head);

    return 0;
}