
#include<iostream>
using namespace std;

int main(){
int arr[1000];
int n;
cout<<"enter size of array  ";

cin>>n;
cout<<"enter number of element  ";
for (int i = n; i >=0; i--)
{
  cin>>arr[i];  
}
for(int i=0;i<=n-2;i++){
      bool swapped=0;
    for(int j=i;j>=0;j--){
      if (arr[j]<arr[j-1]){
        swapped=1;
        swap(arr[j],arr[j-1]);
      }
    }
    if(swapped==0)
    break;
    }


for(int i=n;i<0;i--){
    cout<<arr[i]<<" ";
}


}
