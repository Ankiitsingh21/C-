#include<iostream>
using  namespace std;
class SRM
{
  public:
  int student;
};
class faculty: public SRM
{

};
int main()
{ 
   faculty ob1;
   ob1.student=19;
   cout<< ob1.student <<endl;
   return 0;
}