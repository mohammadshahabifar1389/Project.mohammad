#include <iostream>
using namespace std                  ;
int main() {
int number,sum,maghlob               ;
cout << "enter your number : "       ;
cin  >> number                       ;
int first = number/10                ;
int second = number%10               ;
sum = first+second                   ;
maghlob = (second*10)+first          ;
cout <<"sum : "<< sum<< endl         ;
cout <<"maghlob : "<< maghlob<< endl ;
return 0                             ;
}