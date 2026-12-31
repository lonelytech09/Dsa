#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int nums[n-1];
    int ans=0;
    for(int i=0;i<n-1;i++){
        cin>>nums[i];
        ans^=nums[i]^i;
    }
    ans^=(n-1)^n;
    cout<<ans;
    
}