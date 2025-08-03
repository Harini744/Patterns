#include<iostream>
using namespace std;
int main(){
	int n ;
	cin>>n;
	int st = 1;
	for(int i = 0; i<n ; i++){
		if(i%2 == 0) st = 1;
		else st =0;
		for(int j = 0; j<= i; j++){
			cout<<st;
			st = 1-st;
		}
		cout<<endl;
	}
	return 0;
}
