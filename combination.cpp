#include<iostream>
using namespace std;
int fact(int x){
int fact=1;
for(int i=1;i<=x;i++){
    fact*=i;
}

return fact;


}
int main(){
int n,r;
cout<<"enter n: ";cin>>n;
   cout<<"enter r: " ;cin>>r;
int a=fact(n);
int b=fact(r);
int c=fact(n-r);
cout<<endl<<a;cout<<endl<<b;cout<<endl<<c;
cout<<endl<<a/(b*c);
//int a=1;
//for(int i=1;i<=n;i++){
//a*=i;}
//cout<<a<<endl;
//int b=1;
//for(int i=1;i<=r;i++){
//b*=i;}
//cout<<b<<endl;
//int c=1;
//for(int i=1;i<=(n-r);i++){
//c*=i;}
//cout<<c<<endl;

 //cout<<a/(b*c);


}
//a=n!  b=r!  c=(n-r)!


