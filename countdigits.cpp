#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter n: ";
cin>>n;
int count=0;
//for(;n>0;n=n/10){
//count++;
//while(n>0){
//n=n/10;count++;
do{
n=n/10;
count++;

}while(n>0);
cout<<"the total number of digits is: "<<count;
}

