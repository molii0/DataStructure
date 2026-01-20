#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next; 
};

Node* CreateLinkedList(int arr[],int n);
void PrintList(Node* head);

int FindMidPoint(Node* head)
{
    if(head==NULL) return -1;
    if(head->next==NULL) return head->data;

    Node* fastpointer=head;
    Node* slowpointer=head;

    while(fastpointer!=NULL&&fastpointer->next!=NULL)
    {
        fastpointer=fastpointer->next->next;
        slowpointer=slowpointer->next;
    }

    return slowpointer->data;
}

int main()
{
    int arr[10];
    for(int i=0;i<10;i++)
    {
        arr[i]=i+1;
    }

    Node* head=CreateLinkedList(arr,10);
    cout<<FindMidPoint(head);

    return 0;
}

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