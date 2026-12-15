#include<iostream>
#include<vector>
using namespace std;
void nextPermutation(vector<int> &arr){
    int n = arr.size();
    int pivot = -1;
    // Find Pivot
    for(int i=n-2; i>=0; i--){
        if(arr[i]<arr[i+1]){
            pivot = i;
            break;
        }
    }
    // If pivot is not present
    if(pivot == -1){
        int i = 0, j = n-1;
        while(i<=j){
            swap(arr[i], arr[j]);
            i++, j--;
        }
        return;
    }
    //swap pivot with rightmost smallest
    for(int i=n-1; i>=pivot; i--){
        if(arr[i]>arr[pivot]){
            swap(arr[pivot],arr[i]);
            break;
        }
    }

    //sort the (pivot+1) to n-1
    int i = pivot+1, j = n-1;
    while(i<=j){
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
}

void printArray(vector<int> &arr){
    int n = arr.size();
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    vector<int> arr = {1,2,3,6,5,4};
    nextPermutation(arr);
    printArray(arr);
    return 0;
}