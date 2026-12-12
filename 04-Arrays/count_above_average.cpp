#include<iostream>
using namespace std;

int main(){
    int arr[6] = {10, 20, 30, 40, 50, 60};
    int n = 6;
    int count=0;
    double sum=0, Avg;
    for(int i=0; i<n; i++){
        sum+=arr[i];
    }
    Avg=sum/n;
    cout<< "Avg is: "<< Avg<< endl;

    for(int i=0; i<n; i++){
        if(arr[i]>Avg){
            count++;
        }
    }
    cout<< "total count: "<< count<< endl;
    return 0;
}