#include <iostream>
#include <format>
#include <string>
#include <sstream>
#include <cassert>
#include <regex>

// 计算最大乘积的字符宽度（列自适应）
constexpr int max_width(int n) {
    // 用最大乘积的格式字符串长度作为宽度
    return std::format("{}*{}={}", n, n, n * n).size();
}

// 打印乘法表，参数 n 决定规模，默认 9
void print_table(int n = 9) {
    const int width = max_width(n);

    // 表头：打印列号
    std::cout << std::format("{:>6}", " ");  // 行标签占位
    for (int col = 1; col <= n; ++col) {
        std::cout << std::format("{:>{}}", col, width + 1);
    }
    std::cout << '\n';

    // 分隔线，长度自适应
    std::cout << std::string(6 + (width + 1) * n, '-') << '\n';

    // 下三角
    for (int i = 1; i <= n; ++i) {
        // 行标签：形如 " 1 * 1|"
        std::cout << std::format("{:>2} *{:>2}|", i, i);
        for (int j = 1; j <= n; ++j) {
            if (j <= i) {
                std::cout << std::format("{:>{}}",
                    std::format("{}*{}={}", j, i, i * j), width + 1);
            }
            else {
                // 空白列，保持对齐
                std::cout << std::format("{:>{}}", "", width + 1);
            }
        }
        std::cout << '\n';
    }
}

// 单元测试
bool test_table() {
    std::ostringstream oss;
    // 保存原 cout 流缓冲
    auto old_buf = std::cout.rdbuf(oss.rdbuf());
    print_table(3);
    std::cout.rdbuf(old_buf);

    std::string output = oss.str();

    // 检查必须存在的等式
    bool has_1x1 = output.find("1*1=1") != std::string::npos;
    bool has_3x3 = output.find("3*3=9") != std::string::npos;
    // 检查表头数字存在（用正则更健壮，这里简单判断）
    bool has_header_col3 = std::regex_search(output, std::regex("\\b3\\b"));

    return has_1x1 && has_3x3 && has_header_col3;
}

int main() {
    print_table();   // 打印标准 9x9

    // 运行测试并输出结果
    if (test_table()) {
        std::cout << "\n✅ 单元测试通过\n";
    }
    else {
        std::cout << "\n❌ 单元测试失败\n";
        return 1;
    }

    return 0;
}