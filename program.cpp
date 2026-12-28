#include<iostream>
using namespace std;
int main(){
    int first=0,sec=1,n;
    cout<< "enter the no";
    cin>>n;
    cout<<first<<" "<<sec<<" ";
    for(int i=0;i<n;i++){
        int third = first+sec;
        cout<<third<<" ";
        first=sec;
        sec=third;
    
    
}}
  