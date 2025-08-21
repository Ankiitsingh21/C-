#include<iostream>
using namespace std;
class SRM
{
  private :
  int registrationnumber;
    public:
  SRM()
  {
    cout<<"Welcome yo srm erp"<<endl;
    cin>>registrationnumber;
  }
  void result()
   {
    switch(registrationnumber)
    {
      case 3007:
      cout<<"8.41Cgpa"<<endl;
      break;
      case 3008:
      cout<<"8.32Cgpa"<<endl;
      break;
      case 3030:
      cout<<"8.0Cgpa"<<endl;
      break;
    }
   }
   void attendance()
   {
    switch(registrationnumber)
    {
      case 3007:
      cout<<"Attendence : "<<"80%"<<endl;
      break;
      case 3008:
      cout<<"Attendence : "<<"82%"<<endl;
      break;
      case 3030:
      cout<<"Attendence : "<<"86%"<<endl;
      break;
    }
   }

};
int main()
{
    SRM faculty;
    faculty.result();
    faculty.attendance();
    return 0;
}