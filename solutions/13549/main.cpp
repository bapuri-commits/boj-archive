#include <iostream>

using namespace std;

int queue[200005];
int value[100005];

int main(void) {
	int n, k;
	cin >> n >> k;
	if (n == k) { cout << 0; return 0; }
	for (int i = 0; i < 100005; i++) {
		value[i] = -1;
	}
	value[n] = 0;
	int front = 1; int rear = 1;
	queue[rear++] = n;
	while (front < rear) {
		int cur = queue[front++];
		int n1 = cur - 1;
		int n2 = cur + 1;
		int n3 = 2 * cur;
		if (n1 >= 0) {
			if (value[n1] == -1 || (value[n1] != -1 && value[n1] > value[cur] + 1)) {
				value[n1] = value[cur] + 1;
				queue[rear++] = n1;
			}
		}
		if (n2 <= 100000) {
			if (value[n2] == -1 || (value[n2] != -1 && value[n2] > value[cur] + 1)) {
				value[n2] = value[cur] + 1;
				queue[rear++] = n2;
			}
		}
		if (n3 <= 100000) {
			if (value[n3] == -1 || (value[n3] != -1 && value[n3] > value[cur])) {
				value[n3] = value[cur];
				queue[rear++] = n3;
			}
		}
	}
	cout << value[k];
	return 0;
}
