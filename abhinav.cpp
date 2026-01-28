
#include<iostream>
using namespace std;

int main(){
 int arr[7]={31,72,53,4,45,76,57};
 int start =0 , end=6 , ans;

 for(int i=0; i<7 ; i++){
    if(arr[i]>ans){
   ans=arr[i];
    }
 }
 int second;
 for( int i=0; i<7 ; i++){
    if(ans!=arr[i]){
    second=max(second,arr[i]);    
    }
 }
 return second;
}