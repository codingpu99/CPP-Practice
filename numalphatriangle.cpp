#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter a number: ";cin>>n;
for(int i=1;i<=n;i++){
    //for each row
for(int j=1;j<=i;j++){
    if(i%2!=0){//odd row=numbers
cout<<j<<" ";
}
 else{//even row=alphabets
cout<<char('A'+j-1)<<" ";

 }
}

cout<<endl;
}
}