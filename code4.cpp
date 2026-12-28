#include <iostream>
using namespace std;

char charact(char ch){
    if (ch=='z'){
        return 'a';
    }
    else{
    return ch+1;
    }

}
int main(){
   cout<< charact('B')<<endl;
   return 0;
}