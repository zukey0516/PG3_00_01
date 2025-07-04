#include "iostream"
#include "windows.h"
#include "list"
#include <algorithm>

// 駅一覧を出力する関数
void printStations(const std::list<const char*>& stations, int year)
{
    std::cout << year << " Yamanote Line Stations:\n";
    for (const char* station : stations) 
    {
        std::cout << " - " << station << "\n";
    }
    std::cout << "===============================\n";
}

int main() 
{
    // 1970年の山手線駅（Nishi-Nippori なし, Takanawa Gateway なし）
    std::list<const char*> stations = 
    {
        "Tokyo", "Kanda", "Akihabara", "Okachimachi", "Ueno", "Uguisudani", "Nippori",
        "Tabata", "Komagome", "Sugamo", "Otsuka", "Ikebukuro", "Mejiro", "Takadanobaba",
        "Shin-Okubo", "Shinjuku", "Yoyogi", "Harajuku", "Shibuya", "Ebisu", "Meguro",
        "Gotanda", "Osaki", "Shinagawa", "Tamachi", "Hamamatsucho", "Shimbashi", "Yurakucho"
    };

    // 出力：1970年
    printStations(stations, 1970);

    // 1971年: Nishi-Nippori を Nippori の次に追加
    auto it = std::find(stations.begin(), stations.end(), "Nippori");
    if (it != stations.end())
    {
        ++it; // Nippori の次へ
        stations.insert(it, "Nishi-Nippori");
    }

    // 出力：2019年（Nishi-Nippori あり、Takanawa Gateway なし）
    printStations(stations, 2019);

    // 2020年: Takanawa Gateway を Shinagawa と Tamachi の間に追加
    it = std::find(stations.begin(), stations.end(), "Shinagawa");
    if (it != stations.end()) 
    {
        ++it; // Shinagawa の次へ
        stations.insert(it, "Takanawa Gateway");
    }

    // 出力：2022年（Nishi-Nippori あり、Takanawa Gateway あり）
    printStations(stations, 2022);

    return 0;
}
