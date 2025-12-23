void backtracking(vector<vector<char>> &table) {
    if(checkSolution(table))
        return;
    else {
        bool ok = true;
        while(ok) {
            ok = false;
            for(int i = 0; i < 9; ++ i)
                for(int j = 0; j < 9; ++ j) {
                    char el = table[i][j];
                    if(el <= '0'  el > '9') {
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
                if(el <= '0'  el > '9') {
                    vector <char> aux = possibleSolutions(table, i, j);
                    if(aux.size() < bestAuxSize)
                        bestX = i, bestY = j, bestAuxSize = aux.size();
                }
            }

        vector <char> aux = possibleSolutions(table, bestX, bestY);
        for(auto el:aux) {
            vector <vector <char> > aux_table;
            aux_table.resize(9);
            for(int i = 0; i < 9; ++ i) {
                aux_table[i].resize(9);
                for(int j = 0; j < 9; ++ j)
                    aux_table[i][j] = table[i][j];
            }

            aux_table[bestX][bestY] = el;
            backtracking(aux_table);

            if(checkSolution(aux_table)) {
                for(int i = 0; i < 9; ++ i)
                    for(int j = 0; j < 9; ++ j)
                        table[i][j] = aux_table[i][j];
            }
        }
    }
}