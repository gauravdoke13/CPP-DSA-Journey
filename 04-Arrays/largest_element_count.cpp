#include<iostream>
using namespace std;

int main(){
    int arr[8] = {25, 45, 12, 45, 32, 10, 45, 20};
    int n = 8;
    int largest=INT_MIN, count=0;
    for(int i=0; i<n; i++){
        if(arr[i]>=largest){
            largest=arr[i];            
        }
    }
    for(int i=0; i<n; i++){
        if(arr[i]==largest){
            count++;
        }
    }
    cout<< "largest val: "<< largest<< endl<< "count: "<< count;
    return 0;
}