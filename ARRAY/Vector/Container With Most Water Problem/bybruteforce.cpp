#include<iostream>
#include<vector>
using namespace std;

int MaxWater(vector<int> &height){
    int area = 1;
    int maxwater = 0;
    for(int i=0; i<height.size(); i++){
        for(int j=i+1; j<height.size(); j++){
            int width = j-i;
            int requiredheight = min(height[i], height[j]);
            area = width * requiredheight;
            maxwater = max(maxwater, area);
        }
    }
    return maxwater;
}

int main(){
    vector<int> height = {1,8,6,2,5,4,8,3,7};
    cout<<MaxWater(height)<<endl;
    return 0;
}