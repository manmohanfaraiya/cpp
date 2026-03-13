#include<iostream>
using namespace std ;

int main (){


int m ;
cout<< "enter the value  number of m : " << endl ;
cin >> m  ;
 

int ans = 0, pow = 1;
while (m > 0) {
    int remainder = m % 10;
    ans += remainder * pow;
    m /= 10;
    pow *= 2;
}
cout << "Decimal equivalent: " << ans;



return 0 ;

}










