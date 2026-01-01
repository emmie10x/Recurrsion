#include<bits/stdc++.h>

using namespace std;

factorial(int n){

    if(n<0){
        cout << "Invalid input";
        return -1;
    } else if(n==0 || n==1){
        return 1;
    } else {
        return n * factorial(n-1);
    }
}

int maine(){
     int n;
     cin >> n;

    int ans = factorial(n);

    return ans;
}