#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

void read(string &str, const string name) {
    ifstream f(name);

    str.clear();
    if (f.is_open())
        getline(f, str);

    return;
}

int partA(string &str, string &sequence){
    int res = 0;

    return res;
}

int main(){
    string str;
    string sequence("roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv");
    read(str, "test.txt");
    int res = partA(str, sequence);
    cout << res << endl;
    return 0;
}
