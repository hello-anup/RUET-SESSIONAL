#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n=10;
    vector<int> sel_cnt;
    for(int i=1; i<=10; i++){
        int sz = i*n;
        int cnt = 0;
        vector<int> vec;
        for(int j=0; j<sz; j++){
            vec.push_back(rand()%101);
        }
        for(int i=1; i<sz; i++){
            int p = i;
            while(vec[p]<vec[p-1] && p>=1){
                swap(vec[p], vec[p-1]);
                cnt++;
                p--;
            }
        }
        sel_cnt.push_back(cnt);
    }
    for(auto i: sel_cnt){
        cout << i << ",";
    }
    cout << endl;
}