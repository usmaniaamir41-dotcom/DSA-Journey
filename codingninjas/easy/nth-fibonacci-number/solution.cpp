#include<bits/stdc++.h>
using namespace std;

int main()
{
        /*
        *  Write your code here. 
         *  Read input as specified in the question.
         *  Print output as specified in the question.
        */
        int i,num,n,arr[100];
        cin>>n;
        arr[0]=1;
        arr[1]=1;
        if(n==1 || n==2){
                cout<<"1";
                return 0;
        }
        else{
        for (i=2;i<n;i++){
                
           arr[i]=arr[i-2]+arr[i-1];
           num=arr[i];
        }
        cout<< num;
        return 0;
        }
}