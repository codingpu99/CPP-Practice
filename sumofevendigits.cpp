#include<iostream>//program to find sum of even digits of a number
using namespace std;
int main(){
int n;
cout<<"enter a number: ";
cin>>n;
int sum=0;
while(n>0){
int digit=n%10;
if(digit%2==0){sum+=digit;}

n=n/10;

}



cout<<"the sum of even digits is: "<<sum;
    
}
