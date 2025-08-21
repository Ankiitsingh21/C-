#include<iostream>
using namespace std;
class A
{
   private:
   friend void show(A)
   {
    cout<<"HI"<<endl;
   }
   friend void play(A)
   {
    cout<<"hello"<<endl;
   }
};
int main()
{
    A ob1;
    play(ob1);
    show(ob1);
    return 0;
}