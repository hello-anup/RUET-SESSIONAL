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
        for(int j=0; j<sz; j++){
            int p = vec[j];
            int q = p, idx=0;
            for(int k=j+1; k<sz; k++){
                if(vec[k] < q){
                    q = vec[k];
                    idx = k;
                    cnt++;
                }
            }
            if(idx){
                swap(vec[j], vec[idx]);
            }
        }
        sel_cnt.push_back(cnt);
    }
    for(auto i: sel_cnt){
        cout << i << ",";
    }
    cout << endl;
}