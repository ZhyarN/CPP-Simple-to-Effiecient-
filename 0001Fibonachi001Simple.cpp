#include<iostream>
using namespace std;
#include<vector>

int main(){
    vector<int> arr={1,2};
    int end=4000000;
    int i=1;
    while(arr[i]<=end){
        arr.push_back(arr[i]+arr[i-1]);
        i+=1;
    }
    for (int x:arr){
        cout<<x<<" ";
    }
//this is Fibionachi, but for the task we can find one which does both steps in the same loop, though that's only this task specific

}