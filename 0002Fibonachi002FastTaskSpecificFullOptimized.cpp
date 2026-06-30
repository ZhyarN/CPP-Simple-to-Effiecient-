#include<iostream>
using namespace std;
#include<vector>

int main(){
    int ini=1, fin=2;
    int end=4000000;
    int sum=0;
    int i=1;

    while(true){
        int next=fin+ini;
        if (next>end){
            break;
        }
        else{
            if(next%2==0){
                sum+=next;
            }
        }
        ini=fin;
        fin=next;
        i++;
    }
    cout<<sum<<endl;
}
//here, we are not wasting memory on having another array called even. 
//since we also only need the number and one before it, no need to waste memory on having a vector