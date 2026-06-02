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




int main(){
    int s=0, n=10;
    vector<int> arr=lin(s,n);
    
    int res[n]={};
    
    int j=0;
    for (int i=0; i<n; i++){//make this a function that returns res array, ideally with multiple variables of which the user put in and you find modulus for
        if (arr[i]%3==0 || arr[i]%5==0){
            res[j]=arr[i];
            j++;
        }
    }

    int sum=0;//see whether to fit sum into or not
    for (int i=0;i<n;i++){
        cout<<res[i]<<endl;
        sum+=res[i];
    }
    cout<<"sum= "<<sum<<endl;

}
