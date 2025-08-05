#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*
bai toan do nuoc de duoc so chai duoc do day nuoc la nhieu nhat thi
ta se do nuoc vao cac chai tu be den lon. Moi lan do va chai nao thi ta cap nhat lai so nuoc con lai 
de do vao chai tiep theo.
*/
/*
VD: co 5 chai nuoc, moi chai co dung tich lan luot la 2, 3, 5, 7, 8
luong nuoc phai do la  s = 12 => cac chai co the do day la 2 + 3 + 5
*/
int main(){
	int n, s; cin>>n>>s;
	int a[n];
	for(int &x : a) cin>>x;
	sort(a, a+n); // sap xep tang dan
	cout<<"Do day chai co dung tich la: ";
	for(int i=0; i<n; i++){
		if(s >= a[i]){
			cout<<a[i]<<" ";
			s -= a[i];
		}
	}
}
