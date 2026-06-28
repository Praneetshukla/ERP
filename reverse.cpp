#include <iostream>
#include <string>
using namespace std;

// int main(){
//     int n = 7;
//     char str[] = "Praneet";
//     char str1[7];
//     int temp = n;
//     for(int i = 0; i < 7; i++){
//         str1[i] = str[temp - 1];
//         temp--;
//     }
//     for(int i = 0; i < n; i++){
//         cout << str1[i];
//     }
//     return 0;
// }

// int main(){
//     char str[] = "Praneet";
//     int n = 7;

//     for(int i = n-1; i >= 0; i--){
//         cout << str[i];
//     }
//     return 0;
// }

int main(){
        string str = "hahahah";
    int n = 7;
    int i = 0;
    int j = n - 1;
    while(i < j){
        if(str[i] != str[j]){
            cout << "Not Palindrome";
            return 0;
        }
        i++;
        j--;
    }
    cout << "Palindrome";
    return 0;
}