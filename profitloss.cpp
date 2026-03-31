#include<iostream> //calculates profit or loss
using namespace std;
int main(){
float cp,sp,profit,loss;
cout<<"enter selling price: ";
cin>>sp;
cout<<"enter cost price: ";
cin>>cp;
if(sp>cp){

cout<<"profit: "<<sp-cp;
}
else if (sp<cp)
{
    
cout<<"loss: "<<cp-sp;

}

else

cout<<"no profit  no loss";
 }