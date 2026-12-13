# include <iostream>
using namespace std;

int factorial(int n){
if(n==0||n==1){
    return 1;
}

return n * factorial(n - 1);
}
int main(){
    int n;
    cin>>n;
    cout<<"enter the number";
    if(n<0){
        cout<<"factorial is not possile for negative numbers";
    }
    else{
        cout<<"factorial="<<factorial(n);
    }
    return 0;
}