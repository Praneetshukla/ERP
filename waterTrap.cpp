#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for (int i=0;i<n;i++){
        cin>>a[i];
    }
    vector<int> leftmax(n),rightmax(n);
    leftmax[0]=a[0];
    // int max;
    for (int i=0;i<n-1;i++){
        leftmax[i+1]= max(a[i],a[i+1]);
    }
    rightmax[n-1]=a[n-1];
    for (int i=n-1;i>0;i--){
        rightmax[i-1]= max(a[i],a[i-1]);
    }
    vector<int> water(n) ;
    for (int i=0;i<n;i++){
        water[i] = min(leftmax[i], rightmax[i]) - a[i];
    }
    for (int i=0;i<n;i++){
        printf("%d ",water[i]);
    }
    int totalWater=0;
    for (int i=0;i<n;i++){
        totalWater+=water[i];
    }
    printf("\n %d",totalWater);
}