#include<bits/stdc++.h>
using namespace std;


int main(){
    int n;
    cin>>n;
    vector<int>ar(n);
    cout<<"enter the numbers"<<endl;
    for(int i=0;i<n;i++)
    {
         cin>>ar[i];
    }
    cout<<"Printed square Numbers"<<endl;
    for(int i=0;i<n;i++){
        cout<<ar[i]<<" ";
    }
      return 0;
}