#include<iostream>
using namespace std;

int  main(){
    int n , temp;
    temp = n;
    

    cout<<" enter the number : ";
    cin>>n;
     temp = n;
    int rev = 0;


    while(n != 0){
        int d = n% 10;
        rev = rev*10+d;
        n = n/10;
    }
    if(rev == temp){
        cout<<" is palindrome : ";
    }
    else{
        cout<<" not palindrome ";
    }
    cout<<endl;
    cout<<"the reverse is : "<<rev;





    return 0;
}