#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b;
    try
    {
        if(b==0)
        {
            DS 0;
            throw 0;
        }
        else
        {
            cout<<a/b<<endl;
        }
    }
    catch(exception &c)
    {
        cout<<c.what();
    }
    it 0;-
    class DS : public exception
    {
     public:
     const char *what() const throw()
     {
        return "EXception";
     }
    };
return 0;
}