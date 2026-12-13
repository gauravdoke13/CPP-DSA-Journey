#include<iostream>
using namespace std;

int main(){
    int arr[7] = {35, -12, 48, 5, -25, 60, 18};
    int n = 7;
    int largest= INT_MIN, smallest= INT_MAX;
    for(int i=0; i<n; i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
        if(arr[i]<smallest){
            smallest=arr[i];
        }
    }
    cout<< "largest val: "<< largest<< endl<< "smallest val: "<< smallest;
    return 0;
}