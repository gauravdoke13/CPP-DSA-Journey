#include<iostream>
using namespace std;

int main(){
    int arr[8] = {10, -5, 0, 20, -8, 0, 15, -2};
    int n = 8;
    int Negcount=0, Poscount=0, Zerocount=0;
    for(int i=0; i<n; i++){
        if(arr[i]<0){
            Negcount++;
        }
        else if(arr[i]>0){
            Poscount++;
        }
        else{
            Zerocount++;
        }
    }
    cout <<"negative count: "<< Negcount<< endl; 
    cout<< "positive count: "<< Poscount<< endl;
    cout<< "zero count: "<< Zerocount<< endl;
    return 0;
}