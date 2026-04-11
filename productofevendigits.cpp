#include<iostream>//program to find product of even  digits of a number
using namespace std;
int main(){
int n;
cout<<"enter a number: ";
cin>>n;
int product=1;
while(n>0){
int digit=n%10;
if(digit%2==0){product*=digit;}

n=n/10;

}



cout<<"the product of even  digits is: "<<product;
    
}
