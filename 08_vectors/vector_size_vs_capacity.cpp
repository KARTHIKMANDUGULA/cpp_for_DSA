#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    cout<<"before pop size is:"<<vec.size()<<endl;
    vec.pop_back();
    cout<<"after pop size is:"<<vec.size()<<",capacity is:"<<vec.capacity()<<endl;
    for(int i:vec){
        cout<<i<<" ";
    }
}