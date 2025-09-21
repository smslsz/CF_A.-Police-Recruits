#include <iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    int crime=0;
    int po=0;
    while(t--){
        int a;
        cin>>a;
        if(a==-1){
            if(po==0){crime++;} 
            else{po--;}
        }
        else po+=a;
    }
    cout<<crime<<'\n';
    return 0;
}