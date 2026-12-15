#include<bits/stdc++.h>
using namespace std;

int main(){
    int marks[] = {10,20,30,40,50,60,70};

    cout<<sizeof(marks)<<" "<<sizeof(int)<<endl;
    cout<<sizeof(marks)/sizeof(int)<<endl;

    for(int i=0; i<sizeof(marks)/sizeof(int); i++){
        cout<<marks[i]<<" ";
    }
    return 0;
}