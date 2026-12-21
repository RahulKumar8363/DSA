// solve this pattern
/*
            *
           ***
          *****
         *******
        *********
        *********
         *******
          *****
           ***
            *
*/

#include<bits/stdc++.h>
using namespace std;

void print1(int n){
    for(int i=1; i<=n; i++){
      // upper half
      for(int j=1; j<=n-i; j++){
            cout << " ";
        }
        for(int j=1; j<=2*i-1; j++){
            cout << "*";
        }
        cout << endl;
    }

    // lower half
    for(int i=1; i<=n; i++){
    for(int j=1; j<=i-1; j++){
        cout << " ";
    }
    for(int j=1; j<= 2*n-(2*i-1); j++){
        cout << "*";
    }
    cout << endl;
}
}


int main(){
    int t;
    cin >> t;
    for(int i=0; i<t; i++){
        int n;
        cin >> n;
        print1(n);
    }
}