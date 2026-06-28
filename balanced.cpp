#include <iostream>
#include <stack>
#include <string>
using namespace std;
int main(){
    string s;
    stack<char> sta;
    cin>>s;
    for(int i=0;i<s.length();i++){
        char ch=s[i];
        char top =sta.top();
        bool con ;
        if(ch == '{'|| ch=='('|| ch=='['){
            sta.push(ch);
        }
        else if (ch == '}'|| ch==')'|| ch==']'){
            if (sta.empty()){
                con = false;
            }
            else{
                sta.pop();
                if((ch == '}' && top != '{') ||
                    (ch == ')' && top != '(') ||
                    (ch == ']' && top != '[')){
                        con = true;
                    }

            }
        }
    }
    if (sta.empty()){
        cout<<"conditional";
    }
    else {
        cout<<"Unconditional";
    }        
}