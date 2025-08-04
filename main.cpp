#include <iostream>
#include <string>
#include <chrono>

int main() 
{
    // 100,000文字の文字列を初期化（すべて 'a'）
    std::string original(1000000, 'a');

    std::cout << "1,000,000文字を移動とコピーで比較しました。" << std::endl;

    // コピーの計測
    auto start_copy = std::chrono::high_resolution_clock::now();
    std::string copy = original;
    auto end_copy = std::chrono::high_resolution_clock::now();
    auto copy_duration = std::chrono::duration_cast<std::chrono::microseconds>(end_copy - start_copy).count();

    std::cout << "コピー ：" << copy_duration << "μs" << std::endl;

    // ムーブの計測
    auto start_move = std::chrono::high_resolution_clock::now();
    std::string moved = std::move(original);
    auto end_move = std::chrono::high_resolution_clock::now();
    auto move_duration = std::chrono::duration_cast<std::chrono::microseconds>(end_move - start_move).count();

    std::cout << "移動   ：" << move_duration << "μs" << std::endl;

    // 続行メッセージ（オプション）
    std::cout << "続行するには何かキーを押してください ・・・" << std::endl;
    std::cin.get();

    return 0;
}
