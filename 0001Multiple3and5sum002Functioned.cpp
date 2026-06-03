#include<iostream>
#include<vector>
using namespace std;



//linspace function
vector<int> lin(int ini,int fin){
    int size=fin-ini;
    vector<int> vec1(size);
    for (int i=0; i<size;i++){
        vec1[i]=ini+i;
    }
    return vec1;
}

template<typename...Args>
vector<int> ZeroModulusDiv(const vector<int>& arr, Args...args){
    int size=arr.size();
    vector<int> res;
    for (int i=0; i<size; i++){
        if (((args!=0 && arr[i]%args==0)||...)){
            res.push_back(arr[i]);
        }
    }
return res;
}


int main(){
    int s=0, n=10;
    vector<int> arr=lin(s,n);
    
    vector<int> res=ZeroModulusDiv(arr,3,5);
    

    int sum=0;//see whether to fit sum into or not
    for (int i=0;i<res.size();i++){
        cout<<res[i]<<endl;
        sum+=res[i];
    }
    cout<<"sum= "<<sum<<endl;

}
