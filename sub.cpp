#include<iostream>
using namespace std;
int main(){
    int ar[5]={3,4,5,6,7}; int n=5;
    int maxSum=INT_MIN;
    for(int st=0; st<n;st++){
        int sum=0;
        for(int end=st; end<n; end++){
             sum+=ar[end];
        maxSum=max(sum,maxSum);
        }
       
    }
    cout<<"max subarray sum="<<maxSum<<endl;
    return 0;
}