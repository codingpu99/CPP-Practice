#include<iostream>//program to find factorial of first n numbers
using namespace std;
int main(){
int n;
cout<<"enter a number: ";cin>>n;
int fact=1;
for(int i=1;i<=n;i++){

fact=i*fact;

cout<<"factorial of " <<i<<  " is "<<fact<<endl;
}

}

