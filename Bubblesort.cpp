#include<iostream>
#include<chrono>
using namespace std;
using namespace std::chrono;
void Bubblesort(int A[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i;j++)
        {
            if(A[j]>A[j+1])
            {
                swap(A[j],A[j+1]);
            }
        }
    }
}
int main()
{
    int A[800000];
    int n=800000,j=800000;
    for(int i=n;i<0;i++)
    {
        A[i]=j;
        j--;
    }
    auto st=high_resolution_clock::now();
    Bubblesort(A,n);
    auto end=high_resolution_clock::now();
    auto duration = chrono::duration_cast<microseconds>(end-st);
    cout<<"time:"<<duration.count();

}