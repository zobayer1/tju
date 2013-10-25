#include <iostream>
using namespace std;

class TJU_1065 {
public:
	int Z(int N) {
		int sum = 0;
		while(N / 5) {
			sum += N / 5;
			N /= 5;
		}
		return sum;
	}
};

int main() {
	int T, N;
	TJU_1065 R;
	for(cin >> T; T; T--) {
		cin >> N;
		cout << R.Z(N) << endl;
	}
	return 0;
}
