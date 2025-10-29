#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        long long n,x;
        cin >> n >> x;
        vector<int> a;
        a.push_back(0);
        for(int i=0;i<n;i++){
            long long points;
            cin >> points;
            a.push_back(points);
        }
        n = a.size();
        int max_distance = INT_MIN;
        for(int i=1;i<n;i++){
            if(i==n-1){
                max_distance = max(max_distance,2*(a[i]-a[i-1]));
            }else{
                max_distance = max(max_distance,a[i]-a[i-1]);
            }
        }
        cout << max_distance << endl;
        
    }
    return 0;
}