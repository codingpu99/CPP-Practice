#include<iostream> //check to know the quadrant
using namespace std;
int main(){
int x,y;
cout<<"enter x: ";
cin>>x;
cout<<"enter y: ";
cin>>y;


    if(x>0&&y>0){
        cout<<"first quadrant"; }
else if(x<0&&y<0){ cout<<"third quadrant";
}
else if(x>0&&y<0){

    cout<<"fourth";
}

 else if(x<0&&y>0){ cout<<"second quadrant";}   



else if(x==0&&y==0) { cout<<"origin";}


}
