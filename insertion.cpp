#include<iostream>
#include<chrono>
using namespace std;
using namespace std::chrono;
void insertion(int a[],int n)
{
    for(int i=1;i<n;i++)
    {
        int curr=a[i];
        int perv=i-1;
        while(perv>=0&&a[perv]>curr)
        {
            a[perv+1]=a[perv];
            perv--;
        }

        a[perv+1]=curr;
    }
}
int main()
{
    
    int A[500000];
    int n=500000,j=500000;
    for(int i=0;i<n;i++)
    {
        A[i]=j;
        j--;
    }
    auto st=high_resolution_clock::now();
    insertion(A,n);
    auto end=high_resolution_clock::now();
    auto duration = chrono::duration_cast<microseconds>(end-st);
    cout<<"time:"<<duration.count();

}