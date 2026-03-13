#include<iostream>
using namespace std;

 void test(int n ){


    if(n > 0){
        for(int i = 1 ; i <= n ; i++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
   
    test(n-1);

 }
int main(){
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    test(n);
}