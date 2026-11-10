# C++ sort 自定义比较函数 cmp 完全指南（新手向）

> \[!tip\] 一句话总纲
> **`cmp(a, b)` 返回 `true` = 告诉 sort："a 应该排在 b 前面"**。记住这一句，cmp 就掌握了一大半。

## 📑 目录

1.  为什么需要 cmp？
2.  sort 基础速览
3.  cmp 的本质：黄金法则 ⭐
4.  排序过程"人肉模拟"
5.  三种写法：普通函数 / lambda / 重载 operator\<
6.  六大高频模板（可直接背）
7.  ⚠️ 新手三大天坑（血泪警告）
8.  sort vs stable_sort（稳定性）
9.  易混淆：priority_queue / set 的 cmp
10. 终极记忆卡 + 速查表
11. 随堂小测（附答案）

------------------------------------------------------------------------

## 一、为什么需要 cmp？

`sort` 默认只会**升序**（从小到大）：

``` cpp
vector<int> v = {3, 1, 2};
sort(v.begin(), v.end());   // 1 2 3
```

但实际刷题/开发中经常需要：

- **降序**：成绩从高到低
- **多条件**：总分相同看数学，数学相同看姓名
- **特殊规则**：按绝对值、按字符串长度、偶数在前......

这些"个性化排序需求"，全靠 **cmp（比较函数）** 实现------它是 sort 的**第三个参数**。

------------------------------------------------------------------------

## 二、sort 基础速览

``` cpp
#include <algorithm>      // ① sort 在 <algorithm> 里
#include <vector>
using namespace std;

sort(v.begin(), v.end());            // ② 两参数：默认升序
sort(v.begin(), v.end(), cmp);       // ③ 三参数：自定义规则
sort(a, a + n, cmp);                 // ④ 普通数组：首地址 + 长度
```

要点：

- 区间**左闭右开** `[begin, end)`，end 是"最后一个元素的下一个位置"
- 默认规则等价于 `operator<`，所以是升序

------------------------------------------------------------------------

## 三、cmp 的本质 ⭐（全文最重要）

**cmp = compare（比较）的缩写**。它回答 sort 反复提出的一个问题：

> "给你两个元素 a 和 b，**谁应该排在前面？**"

``` cpp
bool cmp(const T &a, const T &b) {
    return ……;   // 一个 bool 表达式
}
```

### 🥇 黄金法则

| `cmp(a, b)` 返回 | 含义                      | 最终位置 |
|:----------------:|:--------------------------|:--------:|
|      `true`      | **a 排在 b 前面**（左边） |  `a, b`  |
|     `false`      | **b 排在 a 前面**         |  `b, a`  |

**口诀：真前假后**（返回 true，a 在前）。

> \[!warning\] 理解方式纠正
> 不要把 cmp 理解成"判断 a 和 b 谁大"，而是"**a 是否应该排在 b 前面**"。sort 会拿它反复询问任意两个元素，最终排出你想要的顺序。

### 一秒写出升序 / 降序

``` cpp
return a < b;   // "小的排前面" → 升序：1 2 3
return a > b;   // "大的排前面" → 降序：3 2 1
```

**记忆**：cmp 定义的是"优先级"。`return a < b` 意思是"值小的优先级高（排前面）"。

------------------------------------------------------------------------

## 四、排序过程"人肉模拟"

数组 `[3, 1, 2]`，用 `cmp(a, b) = (a > b)`（降序）：

``` text
sort 内部不断调用 cmp 询问：
Q: cmp(3, 1)?  → 3 > 1 = true   → 3 排在 1 前面
Q: cmp(3, 2)?  → 3 > 2 = true   → 3 排在 2 前面
Q: cmp(1, 2)?  → 1 > 2 = false  → 1 不排 2 前 → 2 排 1 前

最终结果：[3, 2, 1]
```

> \[!note\] 你不用管 sort 内部用什么算法（快排/堆排/插入的混合），只要 cmp 的回答前后一致，sort 就能排出正确结果。

------------------------------------------------------------------------

## 五、cmp 的三种写法

### 写法 1️⃣：普通函数（新手起步）

``` cpp
#include <bits/stdc++.h>   // 竞赛偷懒万能头；平时用 <algorithm>
using namespace std;

bool cmp(int a, int b) {
    return a > b;                 // 降序
}

int main() {
    int a[5] = {3, 1, 4, 1, 5};
    sort(a, a + 5, cmp);          // 传"函数名"，不带括号！
    // 结果：5 4 3 1 1
}
```

> \[!warning\] 易错：`sort(a, a + 5, cmp())` ❌ ------ 带括号是"调用函数"，这里要传函数本身。

### 写法 2️⃣：lambda 表达式（⭐最推荐）

``` cpp
vector<int> v = {3, 1, 2};
sort(v.begin(), v.end(), [](int a, int b) {
    return a > b;                 // 降序
});
```

lambda 语法速记：**`[捕获](参数) { 函数体 }`**，即"现场写一个匿名函数"。

**捕获的威力**（访问外部变量）：

``` cpp
int k = 3;
sort(v.begin(), v.end(), [&k](int a, int b) {
    return a % k < b % k;         // 按对 k 取模的余数升序
});
// [&] = 按引用捕获外部所有变量，竞赛中无脑用 [&] 即可
```

### 写法 3️⃣：重载 operator\<（让结构体"天生会排序"）

``` cpp
struct Student {
    int id, score;
    bool operator<(const Student &o) const {   // 注意行尾 const
        return score > o.score;                // 分数高的"小"（排前面）
    }
};

vector<Student> stus = {{1, 90}, {2, 85}, {3, 95}};
sort(stus.begin(), stus.end());       // 不需要第三个参数
// 顺序：{3,95} {1,90} {2,85}
```

### 怎么选？

| 场景                                              | 推荐写法        |
|---------------------------------------------------|-----------------|
| 临时排一次、规则简单                              | lambda          |
| 多处复用同一规则                                  | 普通函数        |
| 该类型排序规则固定、还要进 set/map/priority_queue | 重载 operator\< |

------------------------------------------------------------------------

## 六、六大高频模板（背下来直接抄）

### 模板 1：整数降序

``` cpp
sort(v.begin(), v.end(), greater<int>());                  // 内置写法
sort(v.begin(), v.end(), [](int a, int b){ return a > b; }); // 等价
```

### 模板 2：结构体多关键字排序 ⭐⭐⭐⭐⭐（必考必会）

**经典题面**：按总分降序；同分按语文降序；再同按姓名字典序升序。

``` cpp
struct Stu {
    string name;
    int chinese, total;
};

bool cmp(const Stu &a, const Stu &b) {
    if (a.total != b.total)     return a.total > b.total;     // ① 总分降序
    if (a.chinese != b.chinese) return a.chinese > b.chinese; // ② 语文降序
    return a.name < b.name;                                  // ③ 姓名兜底
}
```

**多关键字万能套路（必背）**：

``` text
if (第一关键字不等)  return 第一关键字规则;
if (第二关键字不等)  return 第二关键字规则;
return 最后一关键字规则;       // 兜底，千万别漏！
```

口诀：**一级一级往下问，问到最后直接 return**。

### 模板 3：pair / tuple

pair 自带比较：**先比 first，first 相等再比 second**（字典序）。

``` cpp
vector<pair<int,int>> v = {{3,1},{1,2},{1,1}};
sort(v.begin(), v.end());
// (1,1) (1,2) (3,1) —— 不用写 cmp
```

需要自定义时：

``` cpp
sort(v.begin(), v.end(),
     [](const pair<int,int> &a, const pair<int,int> &b) {
    if (a.second != b.second) return a.second < b.second;   // second 升序
    return a.first > b.first;                               // first 降序
});
```

> \[!tip\] 技巧：`pair<关键字, 原数据>` 是多关键字排序的轻量替代方案。

### 模板 4：字符串排序

``` cpp
// 按长度升序；长度相同按字典序
bool cmp(const string &a, const string &b) {
    if (a.size() != b.size()) return a.size() < b.size();
    return a < b;
}
```

### 模板 5：花式规则（绝对值 / 数位和）

``` cpp
// 绝对值升序；绝对值相同，小的在前
bool cmp(int a, int b) {
    if (abs(a) != abs(b)) return abs(a) < abs(b);
    return a < b;
}

// 按数位和升序
int digitSum(int x) { int s = 0; while (x) s += x % 10, x /= 10; return s; }
bool cmp2(int a, int b) { return digitSum(a) < digitSum(b); }
```

### 模板 6：索引排序（排下标而不是排值）⭐⭐⭐⭐

**场景**：按成绩从高到低输出**学号**（如果只排成绩数组，成绩和学号就"失联"了）。

``` cpp
vector<int> score = {90, 70, 85};
int n = score.size();

vector<int> idx(n);
iota(idx.begin(), idx.end(), 0);        // idx = {0, 1, 2}

sort(idx.begin(), idx.end(), [&](int a, int b) {
    return score[a] > score[b];         // [&] 捕获 score
});
// idx = {0, 2, 1}：第一名学号0，第二名学号2，第三名学号1
```

> \[!note\] `iota` 在 `<numeric>` 头文件，作用是把 0,1,2,... 依次填进容器。

------------------------------------------------------------------------

## 七、⚠️ 新手三大天坑（都是血泪）

### 🕳️ 坑 1：用了 `<=` / `>=` → 段错误（RE）

``` cpp
bool cmp(int a, int b) {
    return a <= b;      // ❌ 大忌！
}
```

**为什么错？** cmp 必须满足**严格弱序**（strict weak ordering），通俗理解：

- cmp 要像一个"**严格小于**"，只回答"a 是否严格排在 b 前面"
- `cmp(a, a)` 必须返回 `false`（自己不能排自己前面）
- 用 `<=` 后 `cmp(a, a)` 返回 `true`，sort 内部逻辑错乱，**可能**越界访问 → 段错误
- 最气人的是**不一定每次都崩**：本地能过、评测机上爆炸，极难排查

**口诀：只准真小于，不准带等号！**（`<`、`>` 随便用；`<=`、`>=` 死罪）

### 🕳️ 坑 2：sort 不稳定

**稳定** = 关键字相等的元素，排序后保持原有先后顺序。**`sort` 不保证稳定**！相等元素的相对顺序可能被打乱。

``` cpp
// 需要稳定时用 stable_sort，用法一模一样：
stable_sort(v.begin(), v.end(), cmp);
```

替代方案：给 cmp 加一级"原始下标"作为最后的关键字。

### 🕳️ 坑 3：参数没加 `const &` → 大数据 TLE

``` cpp
bool cmp(Student a, Student b)                 // ❌ 传值：每比较一次拷贝整个结构体
bool cmp(const Student &a, const Student &b)   // ✅ 引用：零拷贝
```

排序要比较 O(n log n) 次，若结构体里有 `string`、大数组，传值拷贝会慢到超时。
（`int`/`double` 等小类型传值无所谓，但**统一写 `const T&` 是好习惯**）

### 小坑合集（一眼排雷）

| 症状 | 原因 |
|----|----|
| 编译报错"不能调用" | cmp 写成了 `cmp()` 带括号 |
| 段错误（偶发） | cmp 里用了 `<=` / `>=` |
| 结果乱序 | 多关键字漏了兜底那一级 |
| 顺序和预期完全相反 | `<` 和 `>` 记反了 → 回看黄金法则 |
| 慢 / TLE | cmp 传值拷贝大对象 |
| 对 `list` 用全局 sort 报错 | list 迭代器不是随机访问，要用成员函数 `lst.sort(cmp)` |

------------------------------------------------------------------------

## 八、sort vs stable_sort

|        | `sort`                  | `stable_sort`            |
|--------|-------------------------|--------------------------|
| 复杂度 | O(n log n)（introsort） | O(n log n) \~ O(n log²n) |
| 稳定性 | ❌ 不稳定               | ✅ 稳定                  |
| 用法   | ------ 完全相同 ------  | ------ 完全相同 ------   |

**记**：一般用 sort；要"相等元素保持原序"就 stable_sort。

------------------------------------------------------------------------

## 九、别混淆：priority_queue 的 cmp 是"反"的 ⚠️

``` cpp
priority_queue<int> q;                              // 大根堆（默认）
priority_queue<int, vector<int>, greater<int>> q;   // 小根堆
```

- sort：`less`（`<`）→ 升序
- priority_queue：`less`（`<`）→ **大**根堆（正好相反！）

只需记住结论：**堆想要"小的在顶"，就写 `greater`**。而 set/map 默认按 `<` 升序，与 sort 一致。

------------------------------------------------------------------------

## 十、终极记忆卡 🧠（考前看这个）

``` text
┌──────────────────────────────────────────────┐
│ 黄金法则：cmp(a,b) 返回 true ⇒ a 排在 b 前面    │
│ 口诀一：真前假后                               │
│ 口诀二：写 < 得升序，写 > 得降序                │
│ 口诀三：只准真小于，不准带等号                  │
│ 口诀四：多级排序 if-if-return，兜底别漏         │
│ 口诀五：参数 const T&，稳定用 stable_sort      │
└──────────────────────────────────────────────┘
```

### 场景速查表

| 需求               | 一行写法                                      |
|--------------------|-----------------------------------------------|
| 升序               | `return a < b;`                               |
| 降序               | `return a > b;`（或 `greater<int>()`）        |
| 多关键字           | `if(a.x!=b.x) return …; return …;`            |
| pair 默认          | 不传 cmp，自动按字典序                        |
| 按另一个数组排下标 | `return w[a] < w[b];`（lambda 用 `[&]` 捕获） |
| 稳定排序           | `stable_sort(...)`                            |

------------------------------------------------------------------------

## 十一、随堂小测 ✍️（先自己写，再对答案）

**T1（热身）** 偶数在前、奇数在后，各自内部升序。
**T2（多关键字）** 员工按工资降序；工资相同按工龄降序；再同按工号升序。
**T3（找错）** 下面的 cmp 有几处问题？

``` cpp
struct Node { int x, y; };
bool cmp(Node a, Node b) {
    return a.x >= b.x;
}
```

**T4（进阶）** 数组 `w = {5, 3, 8, 3}`，按 w 的值升序输出**下标**。

### 答案

**T1**

``` cpp
bool cmp(int a, int b) {
    if ((a % 2 + 2) % 2 != (b % 2 + 2) % 2)
        return (a % 2 + 2) % 2 == 0;   // 偶数在前（负数也安全）
    return a < b;                       // 各自升序
}
```

**T2**

``` cpp
struct Emp { int id, salary, years; };
bool cmp(const Emp &a, const Emp &b) {
    if (a.salary != b.salary) return a.salary > b.salary;
    if (a.years  != b.years)  return a.years  > b.years;
    return a.id < b.id;
}
```

**T3** 两处：
1. `>=` 带等号 → 违反严格弱序，可能段错误（改成 `>`）
2. 参数传值没加 `const &` → 大结构体排序效率低
（若题意要求 x 相同时再比 y，这里还漏了次级关键字）

**T4**

``` cpp
int w[] = {5, 3, 8, 3};
int idx[4] = {0, 1, 2, 3};
sort(idx, idx + 4, [&](int a, int b) { return w[a] < w[b]; });
// 输出：1 3 0 2（w[1]=3, w[3]=3, w[0]=5, w[2]=8）
```

</details>
