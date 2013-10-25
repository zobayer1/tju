#include <iostream>
using namespace std;

class TJU_1516 {
public:
	int time(int n, int u, int d) {
		int h = n-u, s = u-d, r;
		r = (h%s==0)? h/s : h/s + 1;
		return r*2 + 1;
	}
};

int main() {
	int n, u, d;
	TJU_1516 find;
	while(cin >> n >> u >> d) {
		if(!n) break;
		cout << find.time(n,u,d) << endl;
	}
	return 0;
}
