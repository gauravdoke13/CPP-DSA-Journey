#include<iostream>
using namespace std;

int main(){
int arr[6] = {10, 25, -5, 30, 15, 20};
int n = 6; 
int sum=0;
for(int i=0; i<n; i++){
    sum+=arr[i];
}
cout<<sum<<endl;
    return 0;
}