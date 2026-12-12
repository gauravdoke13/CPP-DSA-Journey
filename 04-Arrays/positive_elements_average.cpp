#include<iostream>
using namespace std;

int main(){
    int arr[7] = {10, -5, 25, 0, -8, 20, 15};
    int n = 7;
    int count=0;
    double sum=0, Avg; 
        for(int i=0; i<n; i++){
        if(arr[i]>0){
            count++;
            sum+=arr[i];
        }
    }
    if(count>0){
        Avg=sum/count;
        cout<< "Avg of +ve no: "<< Avg;
    }
    else{
        cout<< "there are no +ve no."<< endl;
    }
    return 0;
}