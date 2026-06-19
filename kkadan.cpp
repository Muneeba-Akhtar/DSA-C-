//Kadan's Algorithm--> max subarray sum
#include <iostream>
using namespace std;
int main(){
    int a[5]={1,2,3,4,5};
    int n=5; int sum=0;
    int maxSum=INT_MIN;
    for(int i=0;i<n;i++){
        sum+=a[i];
        maxSum=max(sum,maxSum);
        if(sum<0)
        sum=0;

    }
    cout<<maxSum<<endl;
    return 0;
}