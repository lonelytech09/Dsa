#include<iostream>
using namespace std;;
int main(){
    long long n;
    cin>>n;
    while(1){
        if(n==1){
            cout<<'1';
            break;
        }
        if(n%2==1){
            cout<<n<<" ";
            n=n*3+1;
        }
        else{
            cout<<n<<" ";
            n=n/2;
        }
    }
}
