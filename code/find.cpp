#include <iostream>
using namespace std;
int main(){
    int n,m;
    cin >> n >> m;
    int a[1000000];
    for(int i = 0;i<n;i++){
        cin >> a[i];
    }
    for(int j = 0;j<m;j++){
        int b;
        cin >> b;
        int flag = 0;
        for(int k = 0;k<n;k++){
            if(b == a[k]){
                flag = 1;
                cout << k+1 << " ";
                break;
            }
        }
        if(flag == 0)cout << "-1 ";
    }
    return 0;
}