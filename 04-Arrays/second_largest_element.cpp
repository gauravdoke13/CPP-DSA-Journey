#include<iostream>
using namespace std;

int main(){
    int arr[7] = {25, 45, 12, 45, 32, 10, 20};
    int n = 7;
    int largest=INT_MIN, SecLarge= INT_MIN, count=0;
    
        for(int i=0; i<n; i++){
            if(arr[i]>largest){
                largest=arr[i];
            }
        }
        for(int i=0; i<n; i++){
            if(arr[i]<largest){
                if(arr[i]>=SecLarge){
                    SecLarge=arr[i];
                    count++;
                }
            }
        }
        if(count!=0){
            cout<< "largest: "<< largest<< endl<< "sec largest: "<< SecLarge;
        }
        else{
            cout<< "second largest no is not existing";
        }
    return 0;
}