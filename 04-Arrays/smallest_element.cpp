#include<iostream>
using namespace std;

int main(){
    int arr[6] = {25, 12, -8, 45, 32, 10};
    int n = 6;
    int smallest = INT_MAX;
    for(int i=0; i<n; i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
    }
    cout<< "smallest valu is: "<< smallest<< endl;
    return 0;
}