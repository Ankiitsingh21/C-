#include<iostream>
using namespace std;
class SRMLIBRARY
{
    private:
    int bookno,totcst;
    char booktitle[20];
    float price;
    public:
    int m;
    SRMLIBRARY()
    {
        cout<<"Enter Book Number"<<endl;
        cin>>bookno;
        cout<<"Enter Book title"<<endl;
        cin>>booktitle;
        cout<<"Enter price"<<endl;
        cin>>price;
    }
    void purchase()
    {
       cout<<"Enter number of copies"<<endl;
       cin>>m;
       totcst=m*price;
       cout<<"Total cost = "<<totcst;
    }

};
int main()
{
    SRMLIBRARY ob;
    ob.purchase();
    return 0;
}