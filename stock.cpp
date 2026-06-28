#include <iostream>
#include <stack>
using namespace std;
int main(){
    int stock[]={100, 80, 60, 70, 60, 75, 85};
    stack<int> s;
    int span[7];
    for(int i=0;i<7;i++){
        while(!s.empty()&&stock[i]>stock[s.top()]){
            s.pop();
        }
        if(s.empty()){
            span[i]=i+1;
        }
        else{
            span[i]=i-s.top();
        }
        s.push(i);
    }
    for(int i=0;i<7;i++){
        cout<<span[i]<<" ";
    }

}