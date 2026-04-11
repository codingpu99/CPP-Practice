#include<iostream>//program to find the sum from 1 to n
using namespace std;
int main(){
int n;
cout<<"enter a number: ";cin>>n;
int sum=0;
for(int i=1;i<=n;i++){

sum=i+sum;
}
cout<<"sum is "<<sum;


}

