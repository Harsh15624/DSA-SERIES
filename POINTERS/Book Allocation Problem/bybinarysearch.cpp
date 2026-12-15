#include<iostream>
#include<vector>
using namespace std;

bool isValid(vector<int> &arr, int n, int m, int maxAllocatedPages){
    int students = 1, pages = 0;

    for(int i=0; i<n; i++){
        if(arr[i]>maxAllocatedPages){
            return false;
        }

        if(pages + arr[i] <= maxAllocatedPages){
            pages += arr[i];
        }
        else{
            students++;
            pages = arr[i];
        }
    }
    return students > m ? false : true;
}

int AllocateBooks(vector<int> &arr, int n, int m){
    if(m>n) return -1; // no. of students are greater than no. of books which is invalid

    int sum = 0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }

    int ans = -1;
    int start = 0, end = sum; //range of possible ans

    while(start <= end){
        int mid = start + (end-start)/2;

        if(isValid(arr,n,m,mid)){ //left
            ans = mid;
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }
    return ans;

}

int main(){
    vector<int> arr = {2,1,3,4}; // arr[i] ---> no. of pages in each books
    int n = 4; // no. of books
    int m = 2; // no. of students
    cout<<AllocateBooks(arr, n , m)<<endl;
    return 0;
}