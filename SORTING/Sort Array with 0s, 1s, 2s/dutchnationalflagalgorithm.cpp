/* 

Dutch National Flag Algorithm ---> Sorting Algorithm famous for colors sorting

*/

#include<iostream>
#include<vector>
using namespace std;

void DutchNationalFlagSortColorsAlgorithm(vector<int> &arr, int n){
    int low = 0, mid = 0, high = n-1;

    while(mid <= high){
        if(arr[mid] == 0){
            swap(arr[low], arr[mid]);
            low++, mid++;
        }

        else if(arr[mid] == 1){
            mid++;
        }

        else{
            swap(arr[high], arr[mid]);
            high--;
        }
    }
}

void PrintArr(vector<int> &arr, int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    vector<int> arr = {1,0,1,0,2,1,2,0};
    int n = arr.size();
    DutchNationalFlagSortColorsAlgorithm(arr, n);
    PrintArr(arr, n);
    return 0;
}