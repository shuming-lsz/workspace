#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int> a;
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        a.push_back(temp);
    }
    vector<vector<int>> vec;
    for(int i=0;i<n;i++){
        vector<int> b;
        b.push_back(a[i]);
        for(int j =i+1;j<n;j++){
            if(a[j]>*(b.end()-1))
                b.push_back(a[j]);
        }
        vec.push_back(b);
    }
    vector<int> res;
    for(auto &i:vec){
        int cnt=0;
        for(auto j:i){
            cnt += j;
        }
        res.push_back(cnt);
    }
    int maxi = res[0];
    for (auto i :res){
        if(i>maxi) maxi = i;
    }
    cout<<maxi;
    return 0;
}