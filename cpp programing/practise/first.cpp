#include<iostream>
using namespace std;

int main (){
int a , b ;
cout << "enter the value oof a anb b " << endl;
cin >> a >> b;
int average = (a + b) / 2;
cout << "The average of " << a << " and " << b << " is: " << average << endl;


int sum = a +b ;
cout << "the sum of a and b is : " << sum << endl;


int mutiply = a * b;
cout << "the multiplication of a and b is : " << mutiply << endl;


int sub = a - b;
cout << "the subtraction of a and b is : " << sub << endl;

int divide = a / b;
cout << "the division of a and b is : " << divide << endl;



cout << "The modulus of a and b is : " << a % b << endl;
cout << "The increment of a is : " << ++a << endl;
cout << "The decrement of b is : " << --b << endl;
cout << "The increment of b is : " << ++b << endl;
cout << "The decrement of a is : " << --a << endl;



cout << "the value of "<<a<<3 << endl;
cout << "the value of "<<b<<3   << endl;



char name [] = "manmohan ";
cout << "the value of m is : " << name << endl;

// relational operators
int m ;
int j ;

cin >>m >> j ;
cout << (m == j) << endl;
cout << (m != j) << endl;
cout << (m > j) << endl;
cout << (m < j) << endl;



// bitwise operators

cout << "Bitwise Operators:" << endl;
int g = 6 ;
int h = 10;
cout << (g & h) << endl;
cout << (g | h) << endl;    
cout << (g ^ h) << endl;
cout << (g << 1) << endl;
cout << (g >> 1) << endl;






return 0;

}
