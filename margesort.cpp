#include<bits/stdc++.h>
#include<iostream>
#include<chrono>
using namespace std;
using namespace std::chrono;
void merge(vector <int> &arr,int st,int mid,int end)
{
    vector<int> temp;
    int i=st,j=mid+1;
    while(i<=mid&&j<=end)
    {
        if(arr[i]<=arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }
        else
        {
            temp.push_back(arr[j]);
            j++;
        }
    }
    while(i<=mid)
    {
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end)
    {
        temp.push_back(arr[j]);
        j++;   
    }

    for(int idx=0;idx<temp.size();idx++)
    {
        arr[idx+st]=temp[idx];
    }
}

void mergesort(vector <int> &arr,int st,int end)
{
    if(st<end)
    {
        int mid=st+(end-st)/2;
    
        mergesort(arr,st,mid);
        mergesort(arr,mid+1,end);
        merge(arr,st,mid ,end);
    }
}
int main()
{
    int m=500000;
    vector<int> arr(m);

    int n=m,j=m;
    for(int i=0;i<n;i++)
    {
        arr[i]=j;
        j--;
    }
    auto st=high_resolution_clock::now();
     mergesort(arr,0,arr.size()-1);
    auto end=high_resolution_clock::now();
    auto duration = chrono::duration_cast<microseconds>(end-st);
    // for(int i=0;i<m;i++)
    // {
    //     cout<<arr[i]<<" ";
    // }
    cout<<"time:"<<duration.count();
    return 0;
}