#include <iostream>
#include <string>
using namespace std;
void printNos(unsigned int n){
    if(n>0){
        printNos(n-1);
        cout<<n<<" ";
    }
    return;
}

int naturalNo(unsigned int n,int sum){
    if(n==0){
       return sum;
    }
    return naturalNo(n-1,sum+n);
    cout<<sum;   
}

int arraysum(int a[],int n,int sum){
    if(n<0){
        return sum;
    }
    return arraysum(a,n-1,sum+a[n]);
}

int stringcount(string s,int n,int count){
    if(n<0){
        return count;
    }
    return stringcount(s,n-1,count+1);
}

int Do(int x){
    if(x>0){
        Do(x-1);
        cout<<x;
        Do(x-1);
    }
}
int fun (int n){
    if(n<=3){
        return 1;
    }
    else{
        return (fun(n-1)+fun(n-3)+1);
    }
}

int main(){
    // int n,sum,count;
    // n=10;
    // int a[]={1,2,3,4,5,6,7,8,9,10};
    // string s= "Praneet";
    // int len= s.length();
    // // sum = arraysum(a,n-1,0);
    // // cout << sum;
    // count = stringcount(s,s.length()-1,0);
    // cout<< count;
//     Do(3);
//     return 0;
    int a,b;
    a=fun(5);
    b=fun(a);
    cout<<"a="<<a<<" b="<<b;
}