#include <fstream>
#include <iostream>
#include <queue>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

void read(string &str, string name) {
    ifstream f(name);
    string tmp;

    if (f.is_open())
        while (getline(f, tmp))
            str.append(tmp);
    else {
        cout << "file failed" << endl;
        return;
    }
    return;
}
void read(vector<string> &arr, string name) {
    ifstream f(name);
    string tmp;
    arr.clear();

    if (f.is_open())
        while (getline(f, tmp))
            arr.push_back(tmp);
    else {
        cout << "file failed" << endl;
        return;
    }
    return;
}

int partA(vector<string> &arr) {
    int res = 0;
    bool valid = true;
    for (string &str : arr) {
        for (size_t i = 1; i <= str.size(); i++) {
            valid = true;
            for (size_t k = 0; k < str.size() && valid; k++)
                for (size_t j = k; j < str.size(); j += i) {
                    if (str[j] != str[k] && (str[j] != '?' && str[k] != '?')) {
                        valid = false;
                        break;
                    }
                }
            if(valid){
                res += i;
                // cout << i << endl;
                break;
            }
        }
    }
    return res;
}
int main() {
    int res = 0;
    vector<string> arr;
    string str;

    //partB
    // read(str, "test.txt");
    read(str, "input.txt");
    arr.push_back(str);
    res = partA(arr);
    cout << res << endl;
    
    //partA
    // read(arr, "test.txt");
    read(arr, "input.txt");
    res = partA(arr);
    cout << res << endl;
    return 0;
}
