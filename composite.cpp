 #include<iostream>
 using namespace std;
 int main(){
    int n;
    cout<<"Enter the n";
    cin>>n;
    bool flag = true;
    for( int i=2; i<=n/2;i++){
        if(n%i==0){
            flag = false;
            break;   
        }
    }
    if(n==1) cout<<"Neither Prime Nor composite";
    if(flag==true) cout<<"Prime";
    else cout<<"Composite";
 }
