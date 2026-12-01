#include <fstream>
#include <iostream>
#include <unordered_map>
#include <queue>
#include <string>
#include <vector>

using namespace std;

void read(vector<int> &vec, string name) {
    ifstream f(name);
    string tmp;

    vec.clear();
    if (f.is_open())
        while (getline(f, tmp))
            vec.push_back(stoi(tmp));

    return;
}

int partA(vector<int> &vec) {
    priority_queue<pair<int, int>> pq;
    unordered_map<int, int> map;

    for (int &i : vec)
        map[i]++;

    for (int &i : vec)
        pq.push({map[i], i});

    int res = 1;
    for (int i = 0; i < 3; i++) {
        int curr = pq.top().second; 
        res *= curr;
        cout << pq.top().second << endl;
        while(!pq.empty() && curr == pq.top().second)
            pq.pop();
    }
    return res;
}
int partB(vector<int> &vec) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
    unordered_map<int, int> map;

    for (int &i : vec)
        map[i]++;

    for (int &i : vec)
        pq.push({map[i], i});

    int res = 1;
    for (int i = 0; i < 3; i++) {
        int curr = pq.top().second; 
        res *= curr;
        cout << pq.top().second << endl;
        while(!pq.empty() && curr == pq.top().second)
            pq.pop();
    }
    return res;
}
int main() {
    vector<int> vec;
    read(vec, "test.txt");
    // read(vec, "input.txt");
    int res = partA(vec);
    cout << res << endl;
    res = partB(vec);
    cout << res << endl;
    return 0;
}
