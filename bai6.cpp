#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*
De co gai chom duoc goi hang ung y voi tong khoi luong cac goi hang duoc chon la nho nhat, kich thuoc 
khong vuot qua kich thuoc cai tui thi: 
Co gai phai chon tu goi hang co khoi luong nho nhat den lon nhat sao cho moi lan chon thi goi hang 
khong duoc vuot qua kich thuoc con lai cua cai tui.
*/

/*
Input: 
5 10
3 4
2 3
5 5
1 2
4 3
Output: 
Cac goi hang co gai chom duoc co khoi luong va kich thuoc tuong ung la: (1, 2) (2, 3) (3, 4)
So goi hang co gai chom duoc la: 3
*/
bool cmp(pair<int, int> a, pair<int, int> b){
	return a.first < b.first;
}
int main(){
	int n, k; cin>>n>>k;
	pair<int,int> a[n];
	for(auto &x : a) cin>>x.first>>x.second;
	sort(a, a+n, cmp); // sap xep tang dan theo khoi luong
	int cnt = 0; 
	cout<<"Cac goi hang co gai chom duoc co khoi luong va kich thuoc tuong ung la: ";
	for(int i=0; i<n; i++){
		if(k >= a[i].second){
			cout << "(" << a[i].first << ", " << a[i].second << ") ";
			cnt++;
			k -= a[i].second;
		}
	}
	cout<<endl;
	cout<<"So goi hang co gai chom duoc la: " << cnt; 
}
