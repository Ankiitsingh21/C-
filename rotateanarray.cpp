/*#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int> temp(nums.size());
        for(int i=0;i<nums.size();i++)
        {
            int f=i+k;
            cout<<f<<" "<<endl;
            int d=(i+k)%nums.size();
            cout<<d<<" "<<endl;
            temp[(i+k)%nums.size()] =nums[i];
            
        }
        nums=temp;
        cout<<endl;
        for(int i=0;i<nums.size();i++)
        {
            cout<<nums[i];
        }
    }
};
int main()
{
    Solution ob;
    vector <int> arr={1,2,3,4,5};
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i];
    }
    ob.rotate(arr,2);

}*/
#include<iostream>
using namespace std;
int main()
{
    int arr[10]={1,2,3,4,5,6};
    int arr1[10];
    int k=3;
    for(int i=0;i<6;i++)
    {
      arr1[((i+k)%6)]=arr[i];
    }
    for(int i=0;i<6;i++)
    {
        cout<<arr1[i];
    }
    return 0;
}