#include<iostream>
using namespace std;

int main(){
    int arr[7] = {10, -5, 20, -8, 15, -2, 0};
    int n = 7;
    int sum1=0, sum2=0;
    for(int i=0; i<n; i++){
        if(arr[i]>0){
            sum1+=arr[i];
        }
        else{
            sum2+=arr[i];
        }
    }
    cout<<"sum of positive no: "<< sum1<< endl;
    cout<<"sum of negative no: "<< sum2<< endl;
    return 0;
}
