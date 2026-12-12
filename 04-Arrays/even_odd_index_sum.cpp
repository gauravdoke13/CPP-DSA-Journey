#include<iostream>
using namespace std;

int main(){
    int arr[6] = {10, 25, 30, 15, 40, 5};
    int n = 6;
    int EvenSum=0, OddSum=0;
    for(int i=0; i<n; i++){
        if(i%2==0){
            EvenSum+=arr[i];
        }
        else{
        OddSum+=arr[i];
        }
    }
    cout<< "sum of even indices: "<< EvenSum<< endl;
    cout<< "sum of odd indices: "<< OddSum<< endl;
    return 0;
}