#include <iostream>
using namespace std;

int main() {
    int num[] = {10 , 20 , 30 , 40 , 50};
    int *ptr;
    ptr = num;

    cout << num[2]<< endl ;
    cout << *(ptr+2)<< endl ;
    cout << &num[2]<< endl ;
    cout << (ptr+1)<< endl ;

}