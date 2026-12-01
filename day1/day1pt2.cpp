#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main() {
    vector<int> v;
    int n;
    map<int, int> freq;

    while (cin >> n)
	v.push_back(n);

    for (int i = 0; i < v.size(); i++)
	freq[v[i]]++;

    pair<int, int> best1, best2, best3;
    best1 = best2 = best3 = {-1, v.size() + 1};

    for (pair<int, int> p : freq) {
	if (p.second < best1.second) {
	    best3 = best2;
	    best2 = best1;
	    best1 = p;
	}
	else if (p.second < best2.second) {
	    best3 = best2;
	    best2 = p;
	}
	else if (p.second < best3.second) {
	    best3 = p;
	}
    }

    cout << (long long)best1.first * best2.first * best3.first << '\n';
    return 0;
}
