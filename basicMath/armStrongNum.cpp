// User function Template for C++
#include<iostream>
using namespace std;

    void armstrongNumber(int n) {
        int og = n;
        int d =0;
        int sum =0;
        while(n>=100 && n<1000){
            d = n%10;
            sum = (d * d * d) + sum;
            n =n/10;
        }
        if(sum==og){
            cout<<"yes";
        }
        else{
            cout<<"no";
        }
    }
int main(){
    /* cin>>n; */
    armstrongNumber(153);cout<<endl;
    armstrongNumber(143);
    return 0;
}