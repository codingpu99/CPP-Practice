#include<iostream>                   //ABC
using namespace std;                 //ABC
int main(){                          //ABC
int n;
cout<<"enter a number: ";cin>>n;
for(int i=1;i<=n;i++){
for(int j=1;j<=n;j++){
    cout<<(char)(j+64);
}

cout<<endl;
}
}