#include <iostream>
using namespace std;
 
int main() {
    int x = 4;
    // int* y....is a pointer  (address ) of integer type 
    //  
    int* y;
    // &x is reference (address ) of x 
    y = &x;
    //   actually 'int* y = &x' it means pointer 
    cout<<y<<endl;
    cout<<&y;
    return 0;
}