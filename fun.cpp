#include <iostream>
using namespace std;

// int Sum(double a, double b){//parameters
//   double s=a+b;
//   return s;
// }
// //finding min no
// int minno( int a, int b){
//     if (a>b){
//         return b;
//     }
//     else (a<b);{
//         return a;
//     }
// }
// //sum of n nos
// int sumn(int n){
//     int s=0;
//     for(int i=1; i<n; i++){
        
//         s=s+i;
//     }
//     return s;
// }
// // sum of digits in a no
// int digitsum(int n){
//     int s=0;
//     while(n>0){
//     int l= n%10;
//     n=n/10;
//     s=s+l;
//     }
//     return s;
// }
// finding nCr binomial
int Factorial(int n){//for finding factorial
    int fact=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}
//finding nCr
double nCr(int n, int r){
    int fact_n=Factorial(n);
    int fact_r=Factorial(r);
    int fact_nr=Factorial(n-r);
    return (fact_n/(fact_r*fact_nr));

}


   
int main(){
    // cout<<"sum is"<<Sum(3,4)<<"\n";//function call or invoke
    // cout<<"Minimum no is"<<" "<<minno(5,6)<<endl;//arguments
    // cout<<" Sum of n nos"<<sumn(9)<<endl;
    // cout<<"Sum of digits in a no"<<" "<<digitsum(1234);
    cout<<"nCr binomial of a no is"<<" "<<nCr(6,3)<<endl;
    return 0;

}