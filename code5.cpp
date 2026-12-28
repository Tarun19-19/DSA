# include<iostream>
using namespace std;
int largest(int a , int b,int c){
    if(a>b && a>c){
        cout<<"a is largest"<<endl;

    }
    else if(b>c && b>a){
        cout<<"b is 2nd largest"<<endl;
    }
    else{
        cout<<"c is largest"<<endl;
    }
    return 0;
}
int main(){
    largest(2,4,6);
    return 0;
}