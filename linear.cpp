#include<iostream>
using namespace std;
//linear searching *
int linearSearch( int a[], int sz, int need){
    for(int i=0; i<sz; i++){
        if(a[i]==need){
            return i;
        }
    }
    return -1;
}
int main(){
    int a[]={2,5,7,8,9};
    int sz=5;
    int need;
    cout<<"Enter your need"<<endl;//7 i/p
    cin>>need;
    cout<<"Index is"<<" "<<linearSearch(a,sz,need)<<endl;//2 o/p
}