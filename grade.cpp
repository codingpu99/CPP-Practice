#include<iostream> //gives grades according to the marks
using namespace std;
int main(){
int x;
cout<<"enter marks:";
cin>>x;



    if(x>80 && x<=100){
        cout<<"Very Good"; }
else if(x>60 && x<81){ cout<<"Good";
}
else if(x>40 && x<61){

    cout<<"Average";
}

 else{ cout<<"Fail";}   




}