## irange

一个超轻量的 C++ 整数区间工具（**单头文件**），效果类似 `std::ranges::iota_view`。

- 左闭右开区间：`[begin, end)`
- 支持范围 for（range-based for）
- 随机访问迭代器（可用于 `std::partition_point` 等算法）

> 说明：若编译器支持 C++20，不建议使用本代码，建议直接使用 `std::ranges::iota_view`。

## 使用方式

把 `irange.h` 放入你的工程并直接包含：

```cpp
#include "irange.h"
```

创建区间：

```cpp
auto rg = lqtoy::irange(begin, end);
```

## 示例

```cpp
#include <iostream>
#include "irange.h"

int main() {
    for (auto i : lqtoy::irange(100, 200)) {
        std::cout << i << " ";
    }
}
```

## 与 `std::partition_point` 连用（二分示例）

用 `lqtoy::irange` 生成下标区间，并配合 `std::partition_point` 做二分查找：

```cpp
#include <algorithm>
#include <iostream>
#include <string>
#include "irange.h"

int main() {
    std::string words[7] = {"zero","one","two","three","Four","Five","Six"};
    auto lowercase_initial = [](const std::string& s) { return s[0] >= 'a' && s[0] <= 'z'; };

    auto rg = lqtoy::irange(0, 7);
    auto it = std::partition_point(
        rg.begin(), rg.end(),
        [&](auto i) { return lowercase_initial(words[i]); }
    );

    if (it != rg.end()) {
        std::cout << "第一个首字母大写的单词是 " << words[*it] << "\n";
    }
}
```

更多示例请看 [test.cpp](./test.cpp)。

## 开源协议

MIT 协议，详见 [LICENSE](./LICENSE)。
