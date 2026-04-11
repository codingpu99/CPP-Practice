#include<iostream>//program to find the product of odd places digits of a number
using namespace std;
int main(){
int n;
cout<<"enter a number: ";cin>>n;
int position=1;int product=1;
while(n>0){
   
int digit=n%10;

if(position%2!=0){
product*=digit;


}
n=n/10;
position++;

}
cout<<"product of digits at odd places is "<<product;

}

