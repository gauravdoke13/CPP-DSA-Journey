#include<iostream>
using namespace std;

int maximum (int arr[], int n){
    int max=INT_MIN;
        for(int i=0; i<n; i++){
            if(arr[i]>max){
                max=arr[i];
            }
        }
    return max;
}
int main(){
    int arr[6]={25,12,-8,45,32,10};
    int n=6;
    cout<< "maximum val: "<< maximum(arr,n);
    
    return 0;
}