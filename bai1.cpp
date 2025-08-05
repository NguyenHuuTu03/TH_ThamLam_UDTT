#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*
Voi bai toan doi tien de so to tien phai tra la it nhat thi ta se tra tu to co menh gia lon nhat den menh
gia thap nhat xem moi menh gia ta phai tra bao nhieu to de bang so tien phai trai
*/

// VD s = 126 = 100 + 20 + 5 + 1 => cnt = 4
int main(){
	int a[9]= {1, 2, 5, 10, 20, 50, 100, 200, 500};
	int n = 9; 
	sort(a, a + n, greater<int>()); // sap xep giam dan
	int s; cin>>s;
	int cnt = 0, i = 0;
	while(s >= 1){
		cnt += s / a[i];
		s %= a[i];
		i++;
	}
	cout<<cnt;
}
