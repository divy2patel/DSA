#include<iostream>
#include<chrono>
#include<bits/stdc++.h>
using namespace std;
using namespace std::chrono;
int Binarysearch(vector<int> &arr,int st,int end,int t)
{
    int mid=st+(end-st)/2;
    if(arr[mid]<t)
    {
        Binarysearch(arr,mid+1,end,t);
    }
    else if(arr[mid]>t)
    {
        Binarysearch(arr,st,mid,t);
    }
    else if(arr[mid]==t)
    {
        return mid;
    }
    else{
        return -1;
    }
}
int main()
{
    int m=10000;
    vector <int> arr(m);
    int n=m;
    for(int i=0;i<n;i++)
    {
        arr[i]=i;
    }
    int st=0;
    int end=arr.size()-1;
    auto st1=high_resolution_clock::now();
    int i=Binarysearch(arr,st,end,8765);
    auto end1=high_resolution_clock::now();
    auto duration = chrono::duration_cast<microseconds>(end1-st1);
    cout<<"time:"<<duration.count()<<"\n";
    cout<<i; 
}