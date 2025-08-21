#include <iostream>
using namespace std;
int update(int nu[],int n)
{
    nu[0]=120;
}
int main()
{
    int num[100]={1,2,3};
    update(num,3);
    for(int i=0;i<3;i++)
    {
        cout<<num[i];
    }

}