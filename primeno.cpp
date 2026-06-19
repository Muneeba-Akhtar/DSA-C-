# include<iostream>
using namespace std;
int main(){
    int sum=0; int i; int n;
    cout<<"Enter value of n\n";
    cin>>n;
    bool isprime=true;
    for (i=2; i<=n-2; i++) {
        if (n%i==0){
            isprime=false;
            break;
        }

    }
    if (isprime==true){
        cout<<"PRIME NO\n";

        } else {
            cout<<"NOT PRIME NO\n";
        }
        return 0;
}
