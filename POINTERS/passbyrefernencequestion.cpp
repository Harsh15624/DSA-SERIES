#include<iostream>
using namespace std;

void update(int *p) {
    *p = *p + 10;
}

int main() {
    int a = 20;

    update(&a);

    cout << a;

    return 0;
}