#include<iostream>
using namespace std;
#include<vector>

vector<int> Fibonachi(int n){
    vector<int> arr={1,2};
    int i=1;
    while(true){//the code here is optimized such that it doesn't do the next useless iteration, but also not do arr[i]+arr[i-1] calculation twice [once for loop condition and once for saving]
        int next=arr[i]+arr[i-1];
        if (next>n){
            break;
        }
        arr.push_back(next);
        i++;
    }
    return arr;
}

vector<int> IsEven(vector<int> arr){
    vector<int> EvenFib;
    for (int x:arr){
        if (x%2==0){
            EvenFib.push_back(x);
        }
    }
    return EvenFib;
}



int main(){
    vector<int> fib=Fibonachi(4000000);
    cout<<"Fibonachi numbers:"<<endl;
    for (int x:fib){
        cout<<x<<" ";
    }

    vector<int> EvFib=IsEven(fib);
    cout<<"\nEven Fibonachi numbers:"<<endl;
    for (int x:EvFib){
        cout<<x<<" ";
    }

    

}