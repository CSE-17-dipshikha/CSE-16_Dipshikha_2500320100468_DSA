#include<iostream>
using namespace std;
int TOH(int n,char from,char temp,char to){
    if(n==0){
        return 0;
    }
    TOH(n-1, from, to, temp);
    cout << "move disk " << n << " from " << from << " to " << to << endl;
    TOH(n-1, temp, from, to);
    return 0;
}

int main(){
    int n;
    cin >> n;
    TOH(n, 'A', 'B', 'C');
    return 0;
    }