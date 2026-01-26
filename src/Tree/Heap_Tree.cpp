#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

class Heap
{   
private:
    Node* root;

    void deleteHeap(Node* node)
    {
        if(node==NULL) return;
        deleteHeap(node->left);
        deleteHeap(node->right);
        delete node;
    }

public:
    Heap()
    {
        root=NULL;
    }

    ~Heap()
    {
        deleteHeap(root);
        root=NULL;
    }   

    void heapify()
    {

    }

    void insert(int x)
    {
        
    }
};


int main()
{
    return 0;
}