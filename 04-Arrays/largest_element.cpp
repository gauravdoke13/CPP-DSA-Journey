#include<iostream>
using namespace std;

int main(){
    int arr[6] = {25, 12, -8, 45, 32, 10};
    int n = 6; 
    int largest= INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    cout<< "largest value is: "<< largest<< endl;
    return 0;
}