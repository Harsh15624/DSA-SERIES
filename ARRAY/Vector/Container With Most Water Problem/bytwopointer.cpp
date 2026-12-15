#include<iostream>
#include<vector>
using namespace std;

int MostWater(vector<int> &height){
    int n = height.size();
    int leftpointer = 0, rightpointer = n-1, area, mostwater = 0;
    for(int i=0; i<n; i++){
        int width = rightpointer - leftpointer;
        int requiredheight = min(height[leftpointer], height[rightpointer]);
        int area = requiredheight * width;

        mostwater = max(mostwater, area);
        height[leftpointer]<height[rightpointer]? leftpointer++ : rightpointer--;
    }
    return mostwater;
}

int main(){
    vector<int> height = {1,8,6,2,5,4,8,3,7};
    cout<<"MostWater: "<<MostWater(height)<<endl;
    return 0;
}