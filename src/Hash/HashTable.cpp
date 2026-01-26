#include <iostream>
using namespace std;

struct Node
{
    int key;
    int value;
    Node* next;
};

class Hash
{
private:
    Node* arr[11];
public:
    Hash()
    {
        for(int i=0;i<11;i++)
        {
            arr[i]=NULL;
        }
    };

    ~Hash()           //!!!
    {
        for(int i=0;i<11;i++)
        {
            Node* current=arr[i];
            while(current!=NULL)
            {
                Node* temp=current;
                current=current->next;
                delete temp;
            }
            arr[i]=NULL;
        }
    }

    int hashfunction(int a)
    {
        return (a%11);
    }

    void insert(int key,int value)
    {
        int index=hashfunction(key);
        Node* p=new Node();
        p->key=key;
        p->value=value;
        p->next=NULL;

        Node* current=arr[index];
        while(current!=NULL)
        {
            if(current->key==key)
            {
                current->value=value;
                delete p;      //!!!
                return;
            }
            current=current->next;
        }

        p->next=arr[index];
        arr[index]=p;
        return;
    }

    int* search(int key)         //!!!
    {
        int index=hashfunction(key);
        Node* current=arr[index];
        while(current!=NULL)
        {
            if(current->key==key)
            {
                return &(current->value);
            }
            current=current->next;
        }
        return NULL;
    }
};

int main()
{
    Hash hashtable;
    hashtable.insert(10,378);
    hashtable.insert(32,45);
    hashtable.insert(4,7);
    int* p=hashtable.search(10);
    cout<<*p<<endl;
    
    return 0;
}