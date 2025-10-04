
#include<iostream>
using namespace std;

// printing factorial of n
int factorial(int n) {
    if(n == 0) return 1;              // base case
    return n * factorial(n - 1);      // recursive call
}


// printing even/odd upto n
int printNum(int n ){
   if(n==!0) return n * printNum(n - 1);
   else  return 0;   
}

// print n numbers 

    void printNos(int n) {
        if (n == 0) return;             // base case
        printNos(n - 1);                // first go to smallest number
        cout << n << " ";              // then print while coming back
    }

    void printNo(int N) {
        // code here
        if(N == 0) return;
        cout<<N<<" ";
          printNo(N-1);
    }
// User function template for C++


    int sumOfSeries(int n) {
        // code here
        if (n == 0)
         return 0 ;
         return n * n * n + sumOfSeries(n -1 );
    }

int main(){
   cout<<sumOfSeries(2);
}