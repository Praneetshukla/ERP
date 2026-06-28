#include <iostream>
#include <stack>
using namespace std;
int main(){
    int q[]={10,20,30,40,50,60,70,80,90,100};
    stack<int> s;
    for(int i=0;i<10;i++){
        s.push(q[i]);
    }
    int rev_q[10];
    for (int i=0;i<10;i++){
        rev_q[i]=s.top();
        s.pop();
    }
    for (int i=0;i<10;i++){
        cout<<"  "<< rev_q[i];
    }
    return 0;
}