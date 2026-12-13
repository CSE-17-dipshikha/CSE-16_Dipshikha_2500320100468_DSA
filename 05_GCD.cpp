#include <iostream>
using namespace std;
int gcd(int a,int b){
if(b==0){
    return a;
}
else{
    return gcd(b,a%b);
    }
}
int main(){
    int a,b;
    cin>>a>>b;
    if(a<0 || b<0){
        cout<<"gcd is not possible for negative numbers";
    }
    else{
        cout<<"gcd="<<gcd(a,b);
    }return 0;
}