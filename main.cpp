#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>

using namespace std;

int main()
{
    vector<string> gakuseki;
    string filename = "gakuseki.txt";
    ifstream infile(filename);

    // ファイルが開けたかチェック
    if (!infile.is_open()) 
    {
        cerr << "ファイルを開けませんでした: " << filename << endl;
        return 1;
    }

    // 1行ずつ読み込んで vector に追加
    string line;
    while (getline(infile, line))
    {
        if (!line.empty()) 
        {
            gakuseki.push_back(line);
        }
    }

    // ファイルを閉じる
    infile.close(); 

    // 文字化け削除
    gakuseki.erase(gakuseki.begin());

    // 元の順番のコピーを作成
    vector<string> original = gakuseki;

    // 昇順に並び替え
    sort(gakuseki.begin(), gakuseki.end());

    // 横並びで比較表示
    cout << left << setw(35) << "【元の順番】" << " | " << setw(35) << "【昇順ソート後】" << endl;
    cout << string(75, '-') << endl;

    size_t maxSize = max(original.size(), gakuseki.size());
    for (size_t i = 0; i < maxSize; ++i)
    {
        string orig = (i < original.size()) ? original[i] : "";
        string sorted = (i < gakuseki.size()) ? gakuseki[i] : "";

        cout << left << setw(35) << orig << " | " << setw(35) << sorted << endl;
    }

    return 0;
}
