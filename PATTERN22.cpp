#include<iostream>
using namespace std;
int main(){
	int n ;
	cin>>n;
	int size = 2*n-1;
	for(int i = 0; i< size ; i++){
		for(int j = 0; j< size; j++){
			int layer = min(min(i,j), min(size-i-1 , size-j-1));
			cout<<n-layer<<" ";
		}
		cout<<endl;
	}
	return 0;
}
