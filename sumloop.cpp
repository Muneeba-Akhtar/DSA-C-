//sum of odd nos b/w 1 to n
# include<iostream>
using namespace std;
int main(){
    int sum=0; int i; int n;
    cout<<"Enter value of n\n";
    cin>>n;
        for(i=1; i>=n; i++){
        if(n%2!=0){
            sum+=i;
        }
    }
    cout<<sum<<"\n";

    return 0;
}
