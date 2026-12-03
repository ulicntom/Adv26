#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

void read(string &str, const string name) {
    ifstream f(name);

    str.clear();
    if (f.is_open())
        getline(f, str);

    return;
}
int partA(string &str, string &sequence) {
    int res = 0;
    int i = 0;
    int curr;
    int n = sequence.size();

    unordered_map<char, int> mp;
    for (int i = 0; i < n; i++)
        mp[sequence[i]] = i;

    for (char &c : str) {
        curr = i;
        i = mp[c];
        res += (i - curr + n - 1) % n + 1;
    }
    return res;
}
int partB(string &str, string &sequence) {
    uint64_t res = 0;

    unordered_map<int, int> mp;
    unordered_map<int, int> count;
    for (char &c : str)
        count[c]++;
    for (int i = 0; i < sequence.size(); i++)
        mp[sequence[i]] = i;
    cout << count['y'] << " y" << endl;
    cout << count['r'] << " r" << endl;
    cout << count['o'] << " o" << endl;
    cout << count['y'] << " y" << endl;
    cout << count['g'] << " g" << endl;
    cout << count['b'] << " v" << endl;
    cout << count['v'] << " v" << endl;
    res += count[sequence[0]] * sequence.size();
    //jump to v... +5, 1 jump used;
    res += 5;
    res += (count[sequence[5]] - 1) * sequence.size();
    //jump from v to b... +5
    res += 5;
    res += (count[sequence[4]] - 1) * sequence.size();
    //from b to g + 5
    res += 5;
    res += (count[sequence[3]] - 1) * sequence.size();
    //no y, so from g to o + 4
    res += 4;
    res += (count[sequence[1]] - 1) * sequence.size();

    int dist = 0;
    for (int i = sequence.size() - 1; i >= 1; i--) {
    }
    return res;
}

int main() {
    string str;
    string sequence("roygbv");
    read(str, "input.txt");
    // read(str, "test.txt");
    int res = partA(str, sequence);
    cout << res << endl;
    res = partB(str, sequence);
    cout << res << endl;
    return 0;
}
