#include<iostream>
using namespace std;

int main(){
    int arr[8] = {25, -8, 12, -8, 32, 10, 20, 5};
    int n = 8;
    int smallest=INT_MAX, SecSmall=INT_MAX, count=0;
        for(int i=0; i<n; i++){
            if(arr[i]<smallest){
                smallest=arr[i];
            }
        }
        for(int i=0; i<n; i++){
            if(smallest<arr[i]){
                if(arr[i]<=SecSmall){
                 SecSmall=arr[i];
                 count++;   
                }
            }
        }
        if(count!=0){
            cout<< "smallest val: "<< smallest<< endl<< "2nd smallest val: "<< SecSmall;
        }
        else{
            cout<< "second smallest value is not existing";
        }
        return 0;
    }