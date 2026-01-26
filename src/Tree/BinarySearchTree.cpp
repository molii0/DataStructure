#include <iostream>
using namespace std;

struct Node
{
    int value;
    Node* left;
    Node* right;
};

class tree
{
private:
    Node* root;
    int height;

    Node* insertRecursive(Node* node,int value)       //类中的辅助函数
    {
        if(node==NULL)
        {
            Node* newNode=new Node();
            newNode->value=value;
            newNode->left=newNode->right=NULL;
            return newNode;
        }
        if(value<node->value)
        {
            node->left=insertRecursive(node->left,value);
        } else if(value>node->value){
            node->right=insertRecursive(node->right,value);
        }

        return node;
    }

    int get_height(Node* node)
    {
        if(node==NULL) return -1;
        int left_height=get_height(node->left);
        int right_height=get_height(node->right);
        return max(left_height,right_height)+1;
    }

    void deleteTree(Node* node)
    {
        if(node==NULL) return;
        deleteTree(node->left);
        deleteTree(node->right);
        delete node;
    }

public:
    tree()
    {
        root=NULL;
        height=-1;
    }

    ~tree()
    {
        deleteTree(root);
        root=NULL;    //!!!
    }

    void insert(int value)
    {
        root=insertRecursive(root,value);
    }

    int treeheight()
    {
        return get_height(root);
    }
};

int main()
{
    return 0;
}