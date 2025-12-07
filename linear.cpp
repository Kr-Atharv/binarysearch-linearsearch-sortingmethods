#include<iostream>
using namespace std;

int main(){
    int k;
    int found=0;
    cin>>k;
    int arr[6] = {2, 3, 4, 5, 7, 8};
    int n = 6;
    for( int i=0;i<=n-1 ;i++){
        if(arr[i]==k){
            cout<<"found at index"<<i;
            found=1;

        }
    }
    if(found==0){
        cout<<"not found";
    }
}