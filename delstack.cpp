#include <iostream>
#include <stack>
using namespace std;

int main(){
    int s[5]={1,2,3,4,5};
    stack<int> st;
    for(int i=4;i>=0;i--){
        st.push(s[i]);
    }
    stack<int> st1;
    int mid = st.size()/2;
    for(int i=0;i<mid;i++){
        st1.push(st.top());
        st.pop();
    }
    st.pop();
    while(!st1.empty()){
        st.push(st1.top());
        st1.pop();
    }
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}
