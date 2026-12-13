#include <bits/stdc++.h>
using namespace std;

int no_of_moves(int curr, int step, int d){
    if(d>0){
        return max(no_of_moves(curr+step, step, d-1), no_of_moves(curr-step, step, d-1));
    }int i;
    int sum=d=i;
    if(d==sum){
        return no_of_moves(curr, step, d-1);
    }
    else{
          return 1 + min(no_of_moves(left, step, d-1), no_of_moves(right, step, d-1));

    }


    
}
int main() {
    int d;
    cin>>d;
    int move=no_of_moves(2, 1, d);
    cout<<move<<endl;
  
    }
    
    
	// your code goes here

