#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*
De chuyen duoc m tan hang sao cho so xe tai la it nhat thi ta se su dung cac xe tai co trong tai lon nhat
Moi lan su dung xe thi ta phai cap nhat lai so hang con lai de cho xe tiep theo
*/
/*
Input: 
5 17
10 5 3 8 6
Output:  Cac xe duoc su dung co trong tai lan luot la: 10, 6
So xe can su dung la: 2
*/
int main(){
	int n, m; cin>>n>>m;
	int a[n];
	for(int &x : a) cin>>x;
	sort(a, a+n, greater<int>()); 
	int cnt = 0;
	cout<<"Cac xe duoc su dung co trong tai lan luot la: ";
	for(int i=0; i<n; i++){
		if(m >= a[i]){
			++cnt;
			cout<<a[i]<<' ';
			m -= a[i];
		}
	}
	cout<<endl;
	cout<<"So xe can su dung la: " << cnt; 
	
}
