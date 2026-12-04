#include <fstream>
#include <iostream>
#include <queue>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;
void prnt(vector<string> &arr) {
    for (string &str : arr)
        cout << str << "\n";
    cout << endl;
    return;
}
void read(vector<string> &arr, string name) {
    ifstream f(name);
    string tmp;

    if (f.is_open())
        while (getline(f, tmp))
            arr.push_back(tmp);

    return;
}

int partA(vector<string> &arr) {
    int res = 0;
    for (int i = 0; i < arr.size(); i++)
        for (int k = 0; k < arr[0].size(); k++) {
            // find a top left corner, check each square as potential top left
            // corner
            if (arr[i][k] == '#') {
                // find is top right corner exists
                for (int j = k + 1; j < arr[0].size(); j++) {
                    // if both top corners are found, check if bottom ones
                    // exist(distance left to right down)
                    if (arr[i][j] == '#') {
                        if (i + (j - k) < arr.size() && // bounds check
                            arr[i + (j - k)][k] ==
                                '#' && // potential left bottom corner
                            arr[i + (j - k)][j] ==
                                '#') { // potentital right bottom corner
                            res++;
                            cout << "i:" << i << "k" << k << "j" << j << endl;
                        }
                    }
                }
            }
        }

    return res;
}

int partB(vector<string> &arr) {
    int res = 0;
    for (int i = 0; i < arr.size(); i++)
        for (int k = 0; k < arr[0].size(); k++) {
            // find a top left corner, check each square as potential top left
            // corner
            if (arr[i][k] == '#') {
                // find is top right corner exists
                for (int j = i; j < arr.size(); j++) {
                    for (int l = k + 1; l < arr[0].size(); l++) {
                        if (arr[j][l] == '#') {
                            cout << "i:" << i << "k" << k << "j" << j << "l"
                                 << l << endl;
                            // find vector, rotate by 90deg (a,b) rot = (b,-a)
                            // "send rotated vector from a and b, if it lands in
                            // bounds in # valid sqaure"
                            int veca = j - i;
                            int vecb = l - k;
                            int tmp = vecb;
                            vecb = -veca;
                            veca = tmp;
                            int Cx = i + veca;
                            int Cy = k + vecb;
                            int Dx = j + veca;
                            int Dy = l + vecb;

                            int n = arr.size();
                            // assume input is square
                            if ((Cx >= 0 && Cx < n) && (Cy >= 0 && Cy < n) &&
                                (Dx >= 0 && Dx < n) && (Dy >= 0 && Dy < n) &&
                                arr[Cx][Cy] == '#' && arr[Dx][Dy] == '#')
                                res++;
                        }
                    }
                }
            }
        }

    return res;
}

int main() {
    vector<string> arr;
    int res;
    // read(arr, "test.txt");
    read(arr, "input.txt");
    prnt(arr);
    //  res = partA(arr);
    res = partB(arr);
    cout << res << endl;
    return 0;
}
