#include <bits\stdc++.h>

using namespace std;

//Backtracking paranteze
/*

Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]



*/
/*bool check_valid(string &sol) {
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
}*/

//B Sudoku
vector <char> possibleSolutions(vector<vector<char>> &table, int x, int y) {
	bool ok[9] = {1};

	//rows
	for(auto el:table[x])
		if(el > '0' && el <= '9')
			ok[el - '0' - 1] = false;

	//columns
	for(int i = 0; i < 9; ++ i) {
		char el = table[i][y];
		if(el > '0' && el <= '9')
			ok[el - '0' - 1] = false;
	}
	
	//small table
	for(int i = x / 3 * 3; i < (x / 3 + 1) * 3; ++ i)
		for(int j = y / 3 * 3; (y / 3 + 1) * 3 < 3; ++ j) {
			char el = table[i][j];
			if(el > '0' && el <= '9')
				ok[el - '0' - 1] = false;
		}
	
	vector <char> aux;
	for(int i = 0; i < 9; ++ i)
		if(ok[i])
			aux.push_back(i + '0' + 1);

	return aux;
}

bool checkSolution(vector<vector<char>> &table) {
	for(auto &row:table)
		for(auto el:row)
			if(el <= '0' || el > '9')
				return false;
	return true;
}

void backtracking(vector<vector<char>> table, vector<vector<char>> &final_table) {
	if(checkSolution(table))
		final_table = table;
	else {
		bool ok = true;
		while(ok) {
			ok = false;
			for(int i = 0; i < 9; ++ i)
				for(int j = 0; j < 9; ++ j) {
					char el = table[i][j];
					if(el <= '0' || el > '9') {
						vector <char> aux = possibleSolutions(table, i, j);
						if(aux.size() == 1)
							table[i][j] = aux[0], ok = true;
					}
				}
		}

		int bestX, bestY, bestAuxSize = 10;
		for(int i = 0; i < 9; ++ i)
			for(int j = 0; j < 9; ++ j) {
				char el = table[i][j];
				if(el <= '0' || el > '9') {
					vector <char> aux = possibleSolutions(table, i, j);
					if(aux.size() < bestAuxSize)
						bestX = i, bestY = j, bestAuxSize = aux.size();
				}
			}

		vector <char> aux = possibleSolutions(table, bestX, bestY);
		for(auto el:aux) {
			table[bestX][bestY] = el;
			backtracking(table, final_table);
			table[bestX][bestY] = '.';
		}
	}
}

void view(vector<vector<char>> table)

int main() {

	getchar();
	getchar();
	return 0;
}