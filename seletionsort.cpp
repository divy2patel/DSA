#include<iostream>
#include<chrono>
using namespace std;
using namespace std::chrono;
void seletionsort(int a[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int seidx=i;
        for(int j=i+1;j<n;j++)
        {
            if(a[j]<a[seidx])
            {
                seidx=j;
            }
        }    
        swap(a[i],a[seidx]);
    }
}
int main()
{
    int A[100000];
    int n=100000,j=100000;
    for(int i=0;i<n;i++)
    {
        A[i]=j;
        j--;
    }
    auto st=high_resolution_clock::now();
    seletionsort(A,n);
    auto end=high_resolution_clock::now();
    auto duration = chrono::duration_cast<microseconds>(end-st);
    cout<<"time:"<<duration.count();
}