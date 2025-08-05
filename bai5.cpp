#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*
De xep kien hang len xe sao cho tong khoi luong lon nhat thi ma khong vuot qua kich thuoc cua xe thi:
ta se xep cac kien hang co khoi luong lon nhat nhung kich thuoc khong vuot qua kich thuoc xe dau tien. 
Moi lan xep thi ta phai cap nhat lai kich thuoc cua xe de xem co the xep duoc kien hang tiep theo nao 
len xe
*/

/*
Input: 
5 10
6 3
4 5
8 4
3 2
5 3
Output:
Co the xep cac kien hang co  khoi luong va kich thuoc tuong ung: (8, 4) (6, 3) (5, 3)
So luong kien hang co the xep la: 3
*/
bool cmp(pair<int,int> a, pair<int,int> b){
	return a.first > b.first;
}
int main(){
	int n, k; cin>>n>>k; 
	pair<int,int> a[n];
	for(auto &x : a) cin>>x.first>>x.second;
	sort(a, a+n, cmp); // sap xep giam dan theo khoi luong
	int cnt = 0; 
	cout<<"Co the xep cac kien hang co  khoi luong va kich thuoc tuong ung: ";
	for(int i = 0; i < n; i++){
		if(k >= a[i].second){
			cout<<"(" << a[i].first << ", " << a[i].second << ")" << ' ';
			cnt++;
			k -= a[i].second;
		}
	}
	cout<<endl;
	cout<<"So luong kien hang co the xep la: " << cnt;
}
