#include<iostream>
using namespace std;
class A
{   private :
    int health;
    char level;
    public:
    void sethealth(int a)
    {
        health=a;
    }
    int gethealth()
    {
        return health;
    }
    void setlevel(char n)
    {
        level=n;
    }
    char getlevel()
    {
        return level;
    }
};
int main()
{   A ob1;
   ob1.sethealth(19);
   ob1.setlevel('A');
   cout<<"size of : "<< sizeof(ob1)<<endl;
    cout<<"health : "<<ob1.gethealth()<<endl;
    cout<<"level : "<<ob1.getlevel()<<endl;
    return 0;
}