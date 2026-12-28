#include <iostream>
using namespace std                  ;
int main() {
int number,sum,a,b,c,d,p;
cout << "enter your number : "       ;
cin  >> number                       ;
 a = number/10000                 ;
 b = (number / 1000)  % 10                  ;
 c = (number / 100)  % 10 ;
 d = (number / 10)  % 10 ;
 p = number % 10 ;
sum = a+b+c+d+p                  ;
cout <<"sum : "<< sum         ;
return 0                             ;
}