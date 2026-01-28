
#include<iostream>
#include<vector>
using namespace std;

int main(){
    //create vector , declare
    vector<int>v;
    vector<int>v1(5,1);
    //size and capacity
    cout<<"size of v :"<<v.size()<<endl;
    cout<<"capacity of v:"<<v.capacity()<<endl;
    v.push_back(2);
    v.push_back(21);
    v.push_back(22);
    cout<<"size of v :"<<v.size()<<endl;
    cout<<"capacity of v:"<<v.capacity()<<endl;
    // if update or change in it
    v[1]=5;
     cout<<"size of v1:"<<v1.size()<<endl;
    cout<<"capacity of v1 :"<<v1.capacity()<<endl;

    //delete value from vector
   vector<int>vnew;
   vnew.push_back(4);
 vnew.push_back(41);
 vnew.push_back(14);
 vnew.push_back(42);
 vnew.push_back(84);
vnew.pop_back();
vnew.erase(vnew.begin()+1);
vnew.insert(vnew.begin()+1,50);
 cout<<"size of vnew :"<<vnew.size()<<endl;
    cout<<"capacity of vnew :"<<vnew.capacity()<<endl;
    for(int i=0;i<v.size();i++)
   cout<<vnew[i]<<" ";
}