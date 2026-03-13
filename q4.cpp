#include<iostream>
using  namespace std;

int main(){
    char ch ;
    cout<<" enter the value ch  : ";
    cin>>ch;

    if(ch == 'a' || ch == 'e'|| ch =='i'|| ch == 'o' || ch == 'u' || ch =='A' || ch == 'E' || ch == 'I' || ch == 'O' ||ch =='U'){
        cout<< ch<< " char is vowel ";

    }
    else{
        cout<<  ch <<"  char is consonet";
    }
}