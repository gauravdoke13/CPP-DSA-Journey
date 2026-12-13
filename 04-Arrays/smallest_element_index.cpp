#include<iostream>
using namespace std;

int main(){
    int arr[7] = {35, 12, -8, 45, -25, 10, 5};
    int n = 7;
    int smallest= INT_MAX, index=0;
    for(int i=0; i<n; i++){
        if(arr[i]<smallest){
            smallest=arr[i];
            index=i;
        }
    }
    cout<< "smallest val: "<< smallest<< endl<< "index: "<< index;
    return 0;
}