## irange

A tiny **single-header** integer range for C++ that behaves similarly to `std::ranges::iota_view`.

- Half-open range: `[begin, end)`
- Works with range-based for loops
- Random-access iterator (usable with algorithms like `std::partition_point`)

> Note: If your compiler supports C++20, it is recommended to use `std::ranges::iota_view` instead of this header.

## Usage

Copy `irange.h` into your project and include it:

```cpp
#include "irange.h"
```

Create a range with:

```cpp
auto rg = lqtoy::irange(begin, end);
```

## Example

```cpp
#include <iostream>
#include "irange.h"

int main() {
    for (auto i : lqtoy::irange(100, 200)) {
        std::cout << i << " ";
    }
}
```

## Binary search example (`std::partition_point`)

Using `lqtoy::irange` as an index range with `std::partition_point`:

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
        std::cout << "The first word beginning with a capital letter is " << words[*it] << "\n";
    }
}
```

More examples: see [test.cpp](./test.cpp).

## License

MIT License. See [LICENSE](./LICENSE).

## 中文

中文版请看 [readme_cn.md](./readme_cn.md).

