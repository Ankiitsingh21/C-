#include<bits/stdc++.h>
using namespace std;
// void push(int n, int arr[], int &top, int size){
//         if(top==size-1){
//                 cout<<"stack Overflow"<<endl;
//                 return;
//         }
//         top++;
//         arr[top]=n;
// }
// void pop(int arr[], int &top){
//         if(top==-1){
//                 cout<<"stack Underflow"<<endl;
//                 return;
//         }
//         top--;
// }
// int topp(int arr[], int top){
//         if(top==-1){
//                 cout<<"stack is empty"<<endl;
//                 return -1;
//         }
//         return arr[top];
// }
// int size(int top){
//         return top+1;
// }


class Stack{
        public:
        int *arr;
        int top;
        int size;
        Stack(int s){
                arr=new int[s];
                size=s;
                top=-1;
        }
        void push(int n){
                if(top==size-1){
                        cout<<"stack Overflow"<<endl;
                        return;
                }
                top++;
                arr[top]=n;
        }
        void pop(){
                if(top==-1){
                        cout<<"stack Underflow"<<endl;
                        return;
                }
                top--;
        }
        int topp(){
                if(top==-1){
                        cout<<"stack is empty"<<endl;
                        return -1;
                }
                return arr[top];
        }
        int sizee(){
                return top+1;
        }
};
int main(){
        // int arr[3];
        // int top=-1;
        // pop(arr,top);
        // push(5,arr,top,10);
        // push(10,arr,top,10);
        // push(15,arr,top,10);   
        
        // for(auto it:arr){
        //         cout<<it<<" ";
        // }
        // cout<<topp(arr,top)<<endl;
        // cout<<size(top)<<endl;          
        // cout<<topp(arr,top)<<endl;

        // Stack using class
        Stack st(12);
        st.push(3);
        st.push(5);
        cout<<st.topp()<<endl;
        // st.push
        return 0;
}