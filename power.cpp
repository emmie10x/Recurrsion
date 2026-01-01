#include<iostream>

using namespace std;

int power(int n){

    //base case
    if(n == 0){
        return 1;
    }

    /*
    int smallerPower = power(n-1);
    int biggerPower = 2 * smallerPower; 
    */

    return n * power(n-1);
}

int main(){

    int n;
    cin >> n;

    int ans = power(n);

    return ans;
}