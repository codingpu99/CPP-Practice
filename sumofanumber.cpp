#include<iostream>//program to find sum of a number
using namespace std;
int main(){
int n;
cout<<"enter a number: ";
cin>>n;
int sum=0;int i=1;
while(n>0){


sum+=n%10;n=n/10;
i++;
}



cout<<"the sum of the digits is: "<<sum;
    
}
