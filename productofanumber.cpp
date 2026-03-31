#include<iostream>//program to find product of a number
using namespace std;
int main(){
int n;
cout<<"enter a number: ";
cin>>n;
int product=1;int i=1;
while(n>0){


product*=n%10;n=n/10;
i++;
}



cout<<"the product of the digits is: "<<product;
    
}
