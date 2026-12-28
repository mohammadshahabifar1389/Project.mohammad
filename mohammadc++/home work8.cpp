#include <iostream>//حساب کننده سه عدد 
#include <string>
using namespace std;

int main() {
string  name,lastname,paye,reshte,moadel ;
cout <<"****************************\n";
cout <<"*sazande karte danesh amoze*\n";
cout <<"*******enter yuor name******\n";
cout <<"****************************\n";
cin  >> name                           ;
cout <<"****************************\n";
cout <<"*****enter yuor lastname****\n";
cout <<"****************************\n";
cin  >> lastname                       ;
cout <<"****************************\n";
cout <<"*******enter yuor paye******\n";
cout <<"****************************\n";
cin  >> paye                             ;
cout <<"****************************\n";
cout <<"*****enter yuor reshte******\n";
cout <<"****************************\n";
cin  >> reshte                             ;
cout <<"****************************\n";
cout <<"*****enter yuor moadel******\n";
cout <<"****************************\n";
cin  >> moadel                             ;
cout << "\n\n";
cout << "========================================\n";
cout << "          STUDENT IDENTITY CARD         \n";
cout << "========================================\n";
cout << "|                                      |\n";
cout << "|   NAME       : " << name << "\n";
cout << "|   LASTNAME   : " << lastname << "\n";
cout << "|   PAYE       : " << paye << "\n";
cout << "|   RESHTE     : " << reshte << "\n";
cout << "|   MOADELE    : " << moadel << "\n";
cout << "|                                      |\n";
cout << "========================================\n";
cout << "          OFFICIAL STUDENT CARD         \n";
cout << "========================================\n";
return 0;
}