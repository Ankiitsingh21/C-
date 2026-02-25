#include<bits/stdc++.h>
using namespace std;
void pop(int arr[],int &first){
        first++;
}
void push(int n,int arr[],int &last){
        arr[last]=n;
        last++;
}
void print(int first,int last,int arr[]){
        for(int i=first;i<last;i++){
                cout<<arr[i]<<" ";
        }
        cout<<endl;
}
int main(){
        int arr[12];
        int first=0,last=0;
        push(3,arr,last);
        push(5,arr,last); 
        push(7,arr,last);   
        print(first,last,arr);
        pop(arr,first);
        print(first,last,arr);
        

        return 0;
}