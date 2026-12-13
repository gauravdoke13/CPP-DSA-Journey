#include<iostream>
using namespace std;

int countEven (int arr[], int n){
    int count=0;
        for(int i=0; i<n; i++){
            if(arr[i]%2==0){
                count++;
            }
        }
        return count;
}
int main(){
    int arr[6]={10,25,32,15,40,7};
    int n=6;
    cout<< "count of even no: "<< countEven(arr,n);
    return 0;
}