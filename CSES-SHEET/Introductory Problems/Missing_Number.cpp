#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int ans=0;
    for(int i=0;i<n-1;i++){
        int x;
        cin>>x;
        ans^=x^(i+1);
    }
    ans^=n;
    cout<<ans;
    
}