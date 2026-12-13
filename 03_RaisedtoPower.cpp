# include <iostream>
using namespace std;
int RaisedtoPower(int base, int power){
    if(power==0){
        return 1;
    }
    else if(power==1){
        return base;
    }
    
    else{
        return base * RaisedtoPower(base, power-1);
    }
}
int main(){
    int base, power;
    cin>>base>>power;
    if(power<0){
        cout<<"Raised to power is not possible for negative numbers";
    }
    else{
        cout<<"Raised to power="<<RaisedtoPower(base, power);
    }return 0;
}