 #include <iostream>// حساب کننده هزینه سیمکارت
 using namespace std                                                                      ;

 int main() { 
 double call,sms_fa,sms_us,data,call_total,sms_fa_total,sms_us_total,data_total           ;
 const double  call_reng    = 9.98                                                        ; 
 const double  sms_fa_reng  = 89                                                          ;
 const double  sms_us_reng  = 222                                                         ;
 const double  data_reng    = 2500                                                        ;
 const double  tax_reng     = 0.06                                                        ;
 cout << "enter your time call sanie : "                                                  ;
 cin  >> call                                                                             ;                       
 cout << "enter your number sms_fa tedad : "                                              ;
 cin  >> sms_fa                                                                           ;
 cout << "enter your number sms_us tedad : "                                              ;
 cin  >> sms_us                                                                           ;
 cout << "enter your number data GB : "                                                   ;
 cin  >> data                                                                             ;
 call_total    =      (call*call_reng)+((call*call_reng)*tax_reng)                        ;    
 sms_fa_total  =  (sms_fa*sms_fa_reng)+((sms_fa*sms_fa_reng)*tax_reng)                    ;
 sms_us_total  =  (sms_us*sms_us_reng)+((sms_us*sms_us_reng)*tax_reng)                    ;
 data_total    =      (data*data_reng)+((data*data_reng)*tax_reng)                        ;
 cout << call_total                                                                       ;
 cout << "\n"                                                                             ;
 cout << sms_fa_total                                                                     ;
 cout << "\n"                                                                             ;
 cout << sms_us_total                                                                     ;
 cout << "\n"                                                                             ;                                                                            ;                     
 cout << data_total                                                                       ;
 return 0                                                                                 ;
 }            