#include<iostream>
using namespace std;
void swap(int &x,int &y){
int temp=x;x=y;y=temp;}
int main(){
int x=78,y=90;
cout<<x<<" "<<y<<endl;

swap(x,y);
cout<<x<<" "<<y<<endl;
}//pass by value and pass by reference