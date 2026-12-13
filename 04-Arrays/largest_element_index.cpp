#include<iostream>
using namespace std;

int main(){
    int arr[6] = {25, 12, -8, 45, 32, 10};
    int n = 6;
    int largest= INT_MIN, index=0;
    for(int i=0; i<n; i++){
        if(arr[i]>largest){
            largest=arr[i];
            index=i;
        }
    }
    cout<< "largest val: "<< largest<< endl<< "index: "<< index; 
    return 0;
}