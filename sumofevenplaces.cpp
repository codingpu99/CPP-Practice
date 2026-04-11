#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter a number: ";cin>>n;
int position=1;int sum=0;
while(n>0){
   
int digit=n%10;

if(position%2==0){
sum+=digit;


}
n=n/10;
position++;

}
cout<<"sum of digits at even places is "<<sum;





}