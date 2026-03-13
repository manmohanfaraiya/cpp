#include<iostream>
using  namespace std;

int main(){
    int n ; 
cin>>n;
    int sum = n *(n+1 )/2;
    cout<<" the sum is : "<<sum <<endl;
    int   s= 0;

    int i = 0;
while(i <= n){
    s = s +i;
    i++;
}

    
    cout<<s;
}



