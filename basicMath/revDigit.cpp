#include <iostream>
using namespace std;

void reverse(int n){
    int digit=0;
    int dup = n;
    while(n>0){
        digit=n%10;
        dup = (dup * 10) + digit;
        n=n/10;
       /*  cout<< digit; */
    }
   if(dup== digit) cout<<"True";
   else cout<<"false";
}
 
int main() {
    cout<<"Enter the digit: ";
    int n;
    cin>>n;
    reverse(n);
    return 0;
}