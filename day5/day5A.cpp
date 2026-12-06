#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <unordered_set>

using namespace std;

void read(string &str, const string name) {
    ifstream f(name);

    str.clear();
    if (f.is_open())
        getline(f, str);

    return;
}

int checkCombinations(string &str) {
    // unorderd set to track found numbers
    int res = 0;
    unordered_set<uint64_t> seen;
    seen.insert(0);
    string token;
    stringstream ss(str);
    // try all 1 len instructions
    //  switch statement

    for (uint64_t i : seen) {
        while (getline(ss, token, ' ')) {
            switch (token[1]) {
            case '*':
                i *= stoi(token.substr(2, token.size() - 2));
                // cout << i << endl;
                break;
            case '/':
                i /= stoi(token.substr(2, token.size() - 1));
                break;
            case 'o':
                break;
            case 'b':
                break;
            default:
                    size_t pos = token.find("-");
                if (isdigit(token[1]) && pos == string::npos) {
                    string tmp = to_string(i);
                    if (i == 0)
                        tmp = token.substr(1, token.size() - 2);
                    else
                        tmp = tmp + token.substr(1, token.size() - 2);
                    cout << tmp << endl;
                    seen.insert(stoi(tmp));
                } else {
                    int a, b;
                    string tmp = to_string(i);
                    a = token[1];
                    b = token[3];

                }
            }
        }
    }
    // need instruction parse function
    // save into set, add up
    // try 2 len, loop over the set, each instruction for each number,add to
    // original set, add up try 3 len same idea
    return res;
}
int main() {
    int res = 0;
    string str;

    // partA
    read(str, "test.txt");
    // read(str, "input.txt");
    res = checkCombinations(str);
    cout << "Part A: " << res << endl;

    return 0;
}
