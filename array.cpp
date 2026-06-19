#include <iostream>
using namespace std;
int main(){
    //to find smallest and largest in an array ---> lec 8
     int marks[6]={23,45,67,92,28,76};
     int size=6;
     int smallest= INT_MAX;// +ve infinity
     int largest=INT_MIN;//-ve infinity
    
    
    for(int i=0;i<size;i++){
        if (marks[i]<smallest){
        smallest=marks[i];
        }
        else if (marks[i]>largest){
            largest=marks[i];

        }  
     }
     cout<<"smallest="<<smallest<<endl;
     cout<<"largest="<<largest<<endl;
     return 0;

}
