#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a = 0,b = 2;//当前
    int x = 0,y = 0;//跳转
    int o = +1,p = -1;//方向
    for(int i = 0;i<n;i++){
        a+=o;
        b+=p;
        if(b==0){
            b++;
            o=-o;
            p=-p;
        }
        if(a==0){
            a++;
            o=-o;
            p=-p;
        }
    }
    cout << b << "/" << a;
    return 0;
}
