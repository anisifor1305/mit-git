#include <iostream>

using namespace std;

void fib(int num) {
    if (num >= 1) cout << 0 << endl;
    if (num >= 2) cout << 1 << endl;

    int pr1 = 0;
    int pr2 = 1; 

    for (int i = 3; i <= num; i++) {
        int temp = pr1 + pr2;
        cout << temp << endl;
        pr1 = pr2;
        pr2 = temp;
    }
}

int main(){
    cout << "Hello world" << endl;
    fib(10);
}