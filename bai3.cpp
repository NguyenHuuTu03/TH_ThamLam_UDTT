#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*
Voi bai toan lap lich thi co thoi gian bat dau, thoi gian ket thuc. De co the lap lich cho nguoi do
co the tham gia nhieu hoat dong nhat thi ta phai sap xep tang dan theo thoi gian ket thuc. Neu thoi gian
bat dau cua hd sau lon hon hoac bang thoi gian ket thuc cua hoat dong truoc thi thoa man.
*/
/*
Input: n = 4, cac cap thoi gian
1 3
2 4
3 5
0 6
Output: 2 => (1,3), (3,5)
*/
bool cmp(pair<int,int> a, pair<int,int> b){
	return a.second < b.second;
}
int main(){
	int n; cin>>n; 
	pair<int, int> a[n];
	for(auto &x : a) cin>>x.first>>x.second;
	sort(a, a+n, cmp);
	int cnt = 1, ketThuc = a[0].second;
	for(int i=1; i<n; i++){
		if(a[i].first >= ketThuc){
			++cnt; 
			ketThuc = a[i].second;
		}
	}
	cout<<cnt;
}
