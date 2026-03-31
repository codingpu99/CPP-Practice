#include<iostream>
using namespace std;
int main(){//program to find the highest factor of a number
int n;cin>>n;
//for( int i=1;i<n;i++){
//if(n%i==0) f=i;
//cout<<f;
//for( int i=1;i<=n/2;i++){
//if(n%i==0) f=i;}
//cout<<f;
for( int i=n/2;i>=1;i--){
if(n%i==0) {
cout<<i<<" ";
break;
} 
}
}