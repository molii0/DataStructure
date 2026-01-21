#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

bool IsALoop(Node* head)
{
    if(head==NULL||head->next==NULL) return 0;

    Node* fastpointer=head;
    Node* slowpointer=head;

    while(fastpointer!=NULL&&fastpointer->next!=NULL)
    {
        fastpointer=fastpointer->next->next;
        slowpointer=slowpointer->next;
        if(slowpointer==fastpointer) return 1;
    }

    return 0;
}

int main()
{
    Node* head_0=new Node();
    Node* head_1=new Node();

    int arr_0[5]={1,2,3,4,5};
    int arr_1[7]={1,2,3,4,5,6,7};

    Node* temp_0=head_0;
    for(int i=0;i<5;i++)
    {
        temp_0->data=arr_0[i];
        if(i==4){
            temp_0->next=NULL;
        }
        else{
            temp_0->next=new Node();
            temp_0=temp_0->next;
        }
    }

    Node* temp_1=head_1;
    Node* loopstart=NULL;
    for(int i=0;i<7;i++)
    {
        temp_1->data=arr_1[i];
        if(i==2) loopstart=temp_1;
        if(i==6)
        {
            temp_1->next=loopstart;
        }
        else{
            temp_1->next=new Node();
            temp_1=temp_1->next;
        }
    }

    cout<<IsALoop(head_0)<<endl;
    cout<<IsALoop(head_1)<<endl;

    return 0;
}