#include<iostream>
using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"hello"<<endl;
    }
};
class B
{
  private:
  void display()
  {
    cout<<"hi"<<endl;
  }
};
int main()
{
    A ob;
    cout<<sizeof(B)<<endl;
    return 0;
}