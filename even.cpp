#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n ";
    cin>>n;
    for(int i=1; i<=100;i++){
        if(i%2==0 || i%2!=0)
        cout<<i<<"\n ";
    }
} 