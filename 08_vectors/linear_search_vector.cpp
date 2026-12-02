#include <iostream>
#include<vector>
using namespace std;

int linearsearchvector(const vector<int>&vec,int target){
    int index=0;
    for(int val:vec){
        if(val == target){
            return index;
        }
        index++;
    }
    return -1;
}
int main(){
    vector<int>vec={15,30,45,60,75};
    int target=45;
    cout<<linearsearchvector(vec,target);
}