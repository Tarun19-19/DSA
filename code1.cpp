
#include<iostream>
using namespace std;

void palindrome(int n){
    int temp = n;
    int rev = 0;

    while(n > 0){
        int ld = n % 10;
        rev = rev * 10 + ld;
        n = n / 10;
    }

    if(temp == rev){
        cout << "Palindrome";
    }
    else{
        cout << "Not Palindrome";
    }
}

int main(){
    palindrome(121);
    return 0;
}
