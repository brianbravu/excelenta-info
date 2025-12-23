#include <bits\stdc++.h>

using namespace std;

/*

Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]



*/

bool check_valid(string &sol) {
	stack <char> S;
	for(auto el:sol) {
		if(el == '(')
			S.push(el);
		else if(!S.empty())
			S.pop();
		else
			return false;
	}
	return S.empty();
}

void backtracking(int k, int n, string &sol, vector <string> &allSol) {
	if(k == 2 * n) {
		if(check_valid(sol)) {
			allSol.push_back(sol);
		}
		return;
	}
	else {
		sol.push_back('(');
		backtracking(k + 1, n, sol, allSol);
		sol.pop_back();

		sol.push_back(')');
		backtracking(k + 1, n, sol, allSol);
		sol.pop_back();
	}
}

void view(vector <string> &allSol) {
	for(auto el:allSol)
		cout << el << '\n';
}

int main() {
	int n;
	string sol;
	vector <string> allSol;
	cin >> n;
	backtracking(0, n, sol, allSol);
	view(allSol);
	
	getchar();
	getchar();
	return 0;
}