#include<iostream>
#include<cmath>
using namespace std;

int Reverse(int x){
    int ans=0,rem;
     while(x!=0){
        
        rem=x%10;
        x=x/10;
        ans=ans*10+rem;

     }
     return ans;
        
}

int main(){
    int a;
    cout<<"enter num: ";
    cin>>a;
     int result= Reverse(a);
    cout<<result;
} 



