#include<iostream>
using namespace std ;
void swap( int a , int b){
    int temp  = a ;
      a  = b ;
      b = temp;
      cout<<" a  = "<< a << " b = " << b << endl;
}



int main(){
  int a ;
  cout<<" value of a  :" ;
  cin >> a ;
  int b ;
   cout<<" value of b  :  ";
  cin>> b ;

   swap( a , b);

 
    return 0 ;
}



