#include<iostream>
using namespace std;
class SRM
{
 private:
 int registrationnumber;
 float a;
 public:
 SRM()
 {
    cout<<"Welcome to SRM erp"<<endl;
    cin>>registrationnumber;
 }
 void result()
 {
    switch(registrationnumber)
    {
        case 3007:
        a=8.41;
        break;
        case 3008:
        a=8.32;
        break;
        case 3030:
        a=8.00;
        break;
        
        default:
        a=registrationnumber;
    }
    cout<<"Result : "<<a<<"CGPA"<<endl;
 }
};
int main()
{
    SRM user;
    user.result();
}