#include<iostream>
using namespace std;
int main(){
    int mark [17]={1};
    for(int i=1; i<17;i++){
       mark[i]=(mark[i-1]+1)*2;
    }
    for(int i=0;i<17; i++){
        cout<<mark[i]<<"  "<<endl;
        
    }
    return 0;
}