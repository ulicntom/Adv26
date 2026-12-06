#include <fstream>
#include <iostream>
#include <string>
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

int findMinPattern(vector<string> &arr) {
    int res = 0;
    for (string &str : arr) {
        //size of step to check
        for (size_t i = 1; i <= str.size(); i++) {
            bool valid = true;
            //starting point(need to test each starting possition possible in step)
            for (size_t k = 0; k < i && valid; k++) {
                char curr = '?';
                //find first non ? and then jump by step size, if its not ? or it same its valid
                for (size_t j = k; j < str.size(); j += i) {
                    if (str[j] != '?' && curr == '?')
                        curr = str[j];
                    if (str[j] != curr && (str[j] != '?' && curr != '?')) {
                        valid = false;
                        break;
                    }
                }
            }
            if (valid) {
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

    // partB
    //  read(str, "test.txt");
    read(str, "input.txt");
    arr.push_back(str);
    res = findMinPattern(arr);
    cout << "Part B: " << res << endl;

    // findMinPattern
    // read(arr, "test.txt");
    read(arr, "input.txt");
    res = findMinPattern(arr);
    cout << "Part A: " << res << endl;
    return 0;
}
