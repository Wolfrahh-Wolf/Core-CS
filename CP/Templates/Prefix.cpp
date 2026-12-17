// Prefix sums and difference arrays | paste below the base template prelude

// 1D prefix: prefix[i] = sum of a[0..i-1]. Sum of a[l..r] = prefix[r + 1] - prefix[l]
vector<ll> buildPrefix(const vector<ll> &a){
    vector<ll> prefix(a.size() + 1, 0);
    for(size_t i = 0; i < a.size(); i++) prefix[i + 1] = prefix[i] + a[i];
    return prefix;
}

// 2D prefix with a padded first row and column
vector<vector<ll>> buildPrefix2D(const vector<vector<ll>> &grid){
    int rows = grid.size(), cols = grid[0].size();
    vector<vector<ll>> prefix(rows + 1, vector<ll>(cols + 1, 0));
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            prefix[i + 1][j + 1] = grid[i][j] + prefix[i][j + 1] + prefix[i + 1][j] - prefix[i][j];
        }
    }
    return prefix;
}

// Sum of grid[r1..r2][c1..c2], inclusive
ll sumRect(const vector<vector<ll>> &prefix, int r1, int c1, int r2, int c2){
    return prefix[r2 + 1][c2 + 1] - prefix[r1][c2 + 1] - prefix[r2 + 1][c1] + prefix[r1][c1];
}

// 1D difference array: diff has size n + 1
// Add delta on a[l..r]: diff[l] += delta; diff[r + 1] -= delta;
vector<ll> rebuildFromDifference(const vector<ll> &diff){
    vector<ll> values(diff.size() - 1);
    ll running = 0;
    for(size_t i = 0; i + 1 < diff.size(); i++){
        running += diff[i];
        values[i] = running;
    }
    return values;
}

// 2D difference array: diff has size (rows + 1) x (cols + 1)
void addRect(vector<vector<ll>> &diff, int r1, int c1, int r2, int c2, ll delta){
    diff[r1][c1] += delta;
    diff[r1][c2 + 1] -= delta;
    diff[r2 + 1][c1] -= delta;
    diff[r2 + 1][c2 + 1] += delta;
}

vector<vector<ll>> rebuildFromDifference2D(const vector<vector<ll>> &diff){
    int rows = diff.size() - 1, cols = diff[0].size() - 1;
    vector<vector<ll>> values(rows, vector<ll>(cols, 0));
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            values[i][j] = diff[i][j];
            if(i > 0) values[i][j] += values[i - 1][j];
            if(j > 0) values[i][j] += values[i][j - 1];
            if(i > 0 && j > 0) values[i][j] -= values[i - 1][j - 1];
        }
    }
    return values;
}
