#include <iostream>
#include <stack>
#include <queue>
using namespace std;

struct tree
{
    int value;
    tree* left;
    tree* right;
};

void Preorder(tree* root)
{
    cout<<root->value;
    Preorder(root->left);
    Preorder(root->right);
}

void Preorder_Iter(tree* root)
{
    stack<tree*> s;
    s.push(root);
    tree* temp;

    while(!s.empty())
    {
        temp=s.top();
        cout<<temp->value;
        s.pop();
        if(temp->right!=NULL) s.push(temp->right);
        if(temp->left!=NULL) s.push(temp->left);
    }
}

void Inorder(tree* root)
{
    Inorder(root->left);
    cout<<root->value;
    Inorder(root->right);
} 

void Postorder(tree* root)
{
    Postorder(root->left);
    Postorder(root->right);
    cout<<root->value;
}

void LevelOrder(tree* root)
{
    if(root==NULL) return;
    queue<tree*> q;    
    q.push(root);
    while(!q.empty())
    {
        q.push(q.front()->left);
        q.push(q.front()->right);
        cout<<q.front()->value;
        q.pop();
    }
    return;
}