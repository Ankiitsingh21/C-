#include<iostream>
using namespace std;
class SRM
{
   private:
   int registrationnumber;
   public:
   SRM()
   {
     cout<<"Welcome to SRM erp : "<<endl;
     cin >> registrationnumber;
   }
   void result()
   {
    switch(registrationnumber)
    {
      case 3007:
      cout<<"Result : 8.41 CGPA"<<endl;
      break;
      case 3008:
      cout<<"Result : 8.32 CGPA"<<endl;;
      break;
      case 3030:
      cout<<"Result : 8.00 CGPA"<<endl;
      break;
      default:
      cout<<"Entered registration number is not registered."<<endl;
    }
   }
   void attendance()
   {
    switch(registrationnumber)
    {
      case 3007:
      cout<<"Attendence : 80%"<<endl;
      break;
      case 3008:
      cout<<"Attendence : 82%"<<endl;
      break;
      case 3030:
      cout<<"Attendence : 86%"<<endl;
      break;
    }
   }
};
int main()
{
    SRM user;
    user.result();
    user.attendance();
    return 0;
}