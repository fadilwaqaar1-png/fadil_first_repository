#include <iostream>
using namespace std;
int main(){
 int num,fact=1;
 cout<<"Enter";
 cin>>num;
 while(num>0){
    fact=fact*num;
    num--;
 }
cout<<fact;
    return 0;
}