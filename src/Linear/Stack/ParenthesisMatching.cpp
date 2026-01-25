#include <iostream>
#include <stack>
#include <vector>
#include <string>
using namespace std;

bool CheckParenthesis(vector<char> str)
{
    stack<char> s;
    int length=str.size();
    for(int i=0;i<length;i++)
    {
        if(str[i]=='('||str[i]=='['||str[i]=='{')
        {
            s.push(str[i]);
        }
        else if(str[i]==')'||str[i]=='}'||str[i]==']')
        {
            if(s.empty()) return false;
            if((s.top()=='('&&str[i]==')')||
               (s.top()=='['&&str[i]==']')||
               (s.top()=='{'&&str[i]=='}'))
            {
                s.pop();
            }
            else{
                return false;
            }
        }
    }
    return s.empty();     //!!!
}

int main()
{
    string input;
    getline(cin,input);

    vector<char> str(input.begin(),input.end());

    if(CheckParenthesis(str))
    {
        cout<<"Yes."<<endl;
    } else{
        cout<<"No."<<endl;
    }
    
    return 0;
}