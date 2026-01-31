#include <iostream>
using namespace std;
void rhombus(int n){
	for(int i = 0;i<n;i++){
		for(int j = 0;j<n;j++){
			if(i<=n/2){
				
	            if(j == (n-1)/2+i || j == (n-1)/2-i)cout << "#";
	            else cout << ".";
			}
			else {
				if( j == -(n-1)/2+i || n-j == i-(n-1)/2+1)cout << "#";
	            else cout << ".";
			}
		}
		cout << endl;
	}
}
int main(){
	int n; 
	cin >> n;
	rhombus(n);
	return 0;
}
