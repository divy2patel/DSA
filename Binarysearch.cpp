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
    vector <int> arr={3,6,8,9,11,15,17,19,23,28};
    int st=0;
    int end=arr.size()-1;
    int i=Binarysearch(arr,st,end,28);
    cout<<i;
}