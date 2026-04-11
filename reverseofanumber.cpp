#include<iostream>//program of a number reverse of a number
using namespace std;
int main(){
int n;
cout<<"enter a number: ";cin>>n;
int r=0;
while(n>0){
   
int last_digit=n%10;

r*=10;
r+=last_digit;



n=n/10;
}


cout<<"reverse of the number is "<<r;


}


