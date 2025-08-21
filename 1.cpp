#include<iostream>
using namespace std;
class A 
{
    private :
    int age;
    string name;
    public:
    void setage(int a)
    {
      age=a;
    }
    int getage()
    {
        return age;
    }
    void setname(string n)
    {
        name=n;
    }
    string getname()
    {
        return name;
    }

};
int main()
{
    A ob1;
    ob1.setage(19);
    ob1.setname("Ankit singh");
    cout<<ob1.getname()<<endl<<ob1.getage();
    return 0;
}