#include<iostream>
#include<chrono>
#include<bits/stdc++.h>
using namespace std;
using namespace std::chrono;
int binarysearch(vector<int> &arr,int st,int end,int t)
{
    while(st<=end)
    {
        int mid=st+(end-st)/2;
        if(arr[mid]==t)
        {
            return mid;
        }
        else if(arr[mid]>t)
        {
            end=mid-1;
        }
        else
        {
            st=mid+1;
        }
    }
    return -1;
}
int main()
{
    int m=10000000;
    vector <int> arr(m);
    int n=m;
    for(int i=0;i<n;i++)
    {
        arr[i]=i;
    }
    int st=0;
    int end=arr.size()-1;
    auto st1=high_resolution_clock::now();
    int i=binarysearch(arr,st,end,8765900);
    auto end1=high_resolution_clock::now();
    auto duration = chrono::duration_cast<nanoseconds>(end1-st1);
    cout<<"time:"<<duration.count()<<"\n";
    cout<<i; 
}