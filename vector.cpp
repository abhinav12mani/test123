#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>v;
    //cout<<"size of v : " <<v.size()<<endl;
     //cout<<"size of v : " <<v.capacity()<<endl;
     v.push_back(2);
     v.push_back(21);
     v.push_back(22);
     v.push_back(23);
     v.push_back(24);
      //cout<<"size of v : " <<v.size()<<endl;
     //cout<<"size of v : " <<v.capacity()<<endl;

     vector<int>v1(5,2);
     //cout<<"size of v1 : " <<v1.size()<<endl;
    // cout<<"size of v1 : " <<v1.capacity()<<endl;
    //delete value from vector 
    //vector<int>vnew;
    //vnew.push_back(4);
     ////vnew.push_back(41);
      //vnew.push_back(42);
       //vnew.push_back(34);
        //vnew.push_back(44);
        //vnew.pop_back();
        //vnew.erase(vnew.begin()+1);
 //cout<<"size of vnew : " <<vnew.size()<<endl;
     //cout<<"size of vnew : " <<vnew.capacity()<<endl;
     //for(int i=0; i<vnew.size();i++)
     //cout<<vnew[i]<<" ";
    //// vnew.insert(vnew.begin()+1,50);
     //cout<<endl;
     //for(int i=0; i<vnew.size();i++)
    // cout<<vnew[i]<<" ";
     // vnew.insert(vnew.begin(),50);
    // cout<<endl;
    // for(int i=0; i<vnew.size();i++)
     //cout<<vnew[i]<<" ";
     //vnew.clear();
      //cout<<"size of vnew : " <<vnew.size()<<endl;
     //cout<<"size of vnew : " <<vnew.capacity()<<endl;
     vector<int>arr;
     arr.push_back(2);
     arr.push_back(21);
     arr.push_back(12);
     arr.push_back(22);
     cout<<arr[0]<<endl;
     cout<<arr[arr.size()-1] <<endl;
}