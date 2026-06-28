#include <iostream>
#include <stack>
#include <vector>
using namespace std;
int main(){
    stack<int> s;
    s.push(2);
    s.push(6);
    s.push(5);
    s.push(8);
    s.push(3);
    int h = -1;
    int sh = -1;
    while(!s.empty()){
        if (s.top()>h){
            sh=h;
            h=s.top();
            s.pop();
        }
        else if(s.top()<h && s.top()>sh){
            sh=s.top();
            s.pop();
        }
        else {
            s.pop();
        }
    }
    cout<<sh;
}