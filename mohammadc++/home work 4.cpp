#include <iostream>
using namespace std;

int main() {
int H,M,S,time ;
cout << "enter your tim in seconds : " ;
cin  >> time ;
H = time/3600 ;
M = (time%3600)/60 ;
S = time%60 ;
cout << H << ":" << M << ":" << S ;
return 0 ;
}