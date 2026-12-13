#include<iostream>
using namespace std;

double average(int arr[], int n){
    double sum=0, Avg;
        for(int i=0; i<n; i++){
            sum+=arr[i];
        }
        Avg=sum/n;
    return Avg;
}
int main(){
    int arr[5]={10,25,30,15,32};
    int n=5;
    cout<< "Average of elements: "<< average (arr,n);
    return 0;
}