#include <iostream>
#include <string>
#include <stack>
using namespace std;
int main(){
    string s ="Quiz";
    stack<char> sta;
    
    for(int i =0;i<s.length();i++){
       sta.push(s[i]);
    }
    for(int i =0;i<s.length();i++){
       cout<<sta.top();
       sta.pop();
    }
    return 0;
}