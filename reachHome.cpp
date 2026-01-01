#include<iostream>
#include<vector>

using namespace std;

int reachDest(int src, int dest){

    if(src == dest){
        return;
    }
    
    src++;
    reachDest(src, dest);
}

int main(){

    int src = 0;
    int dest = 10;

    int ans = reachDest(src, dest);

    return ans;

}