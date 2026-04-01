#include <iostream>

using namespace std;

int fib(int num) {
    if (num <= 0){
        return 0;
    }
    if (num == 1 || num == 2){
        return 1;
    }
    return fib(num - 1) + fib(num - 2);
}
int main(){
    cout << "Hello world" << endl;
    cout << fib(10) << endl;
}