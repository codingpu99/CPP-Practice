//program to find a number is composite or not
#include<iostream>
using namespace std;
int main(){



int n;cin>>n;

//for( int i=2;i<=n/2;i++){
//if(n%i==0){
//cout<<"composite";break;
bool flag=true;//means prims
for( int i=2;i<=n/2;i++){
if(n%i==0){
flag=false;//means composite
break;
}
}
if(n==1)cout<<"neither prime nor composite";
if(flag==true) cout<<"prime";
if(flag==false) cout<<"composite";

}

