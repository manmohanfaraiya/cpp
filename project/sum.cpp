#include<iostream>
using namespace std;
int sum(int n ){
 int ans = 0;
    while (n){
        int digit = n %10;
        ans += digit;
        n =  n/10;
    }
    return ans;

}
int reverse(int n ){
    int rev = 0 ;
    while (n) {
        int d = n%10;
        rev =  rev *10  + d;
         n = n/10;
    }
    return rev;
    
}



int main(){
    int n ;
    cout<< " enter the value of n ";
    cin>> n ;
    int s = sum(n);
   
    cout<<" sum  = " <<s << endl;

    int r = reverse(n);
    
    cout << "Reversed number: " << r << endl;
    
    return 0 ;
}
