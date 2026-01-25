#include <iostream>
#include <vector>
using namespace std;

class Stack
{
private:
    int top;
    vector<int> arr;
public:
    Stack()
    {
        top=-1;
    }

    void pop()
    {
        if(top==-1) return;
            arr.pop_back();
            top--;
    }

    void push(int a)
    {
        arr.push_back(a);
        top++;
    }

    bool isempty()
    {
        if(top==-1) return true;
        else return false;
    }

    bool get_top(int& value)
    {
        if(isempty()) return false;
        value=arr[top];
        return true;
    }

    int size()
    {
        return top+1;
    }

    void clear_0()
    {
        arr.clear();
        top=-1;
    }
};

int main() {
    Stack s;
    cout << s.isempty() << endl;
    s.push(10);
    int value_test;
    if(s.get_top(value_test)){
        cout<<value_test<<endl;
    } else{
        cout<<"栈为空"<<endl;
    }
    s.pop();
    cout << s.isempty() << endl;
}