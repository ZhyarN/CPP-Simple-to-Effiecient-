#include<iostream>
using namespace std;



int main(){
    int n=10;
    int arr[n]={0,1,2,3,4,5,6,7,8,9};//make this a function taking n and extending it such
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