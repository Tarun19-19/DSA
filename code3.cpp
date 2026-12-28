#include<iostream>
using namespace std;
void sum(int a,int b){
    int total = a*a + b*b +2*a+b;
    cout<<total<<endl;
}
int main(){
    sum(2,7);
    return 0;
}