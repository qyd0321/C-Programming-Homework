# C 语言上机前总复习

**如果只能再练三件事**，就做这三道：用 `2 3 1` 验证冒泡排序能把末尾的 1 移到开头；用 `0、1、5` 验证阶乘递归的每条路径都交回结果；用只有一名学生的链表验证删除后还能重新添加。它们分别检查了你过去问得较多的三个问题：边界、函数返回值、头指针。

本手册按 C11 编写，结合本机能核对的历史提问、错题摘录、指针与排序讲义、学生成绩单课程设计，以及最近的学生信息链表题。下面的练习用例是为复测设计的。没有课程考试大纲，因此“先练什么”按你的提问安排。

| 手头的时间 | 怎么用这份手册 |
| --- | --- |
| 10 分钟 | 做第 1 节速测，看第 8 节的删首结点图解，最后过提交清单 |
| 45 分钟 | 10 分钟速测，10 分钟写字符串排序，15 分钟写删除和反转，10 分钟对照答案测边界 |
| 2 小时 | 补完基础和高精度，遮住答案做第 10 节三道实战，再回到没通过的用例 |

**目录**　[1 个人速测](#quick) · [2 类型、输入与输出](#io) · [3 循环与数值题](#loop) · [4 数组、字符与字符串](#array) · [5 排序与查找](#sort) · [6 函数、指针与内存](#ptr) · [7 递归与高精度](#rec) · [8 结构体与链表](#list) · [9 文件与调试](#debug) · [10 实战与提交清单](#practice) · [附录：完整链表程序](#full)

<a id="quick"></a>

## 1　先闭卷做这十个判断

遮住右栏。答错一项，就把这一行的输入留作提交前的测试。这里针对的是你曾经提过的问题，后续已经改对的题也可以用来热身。

| 你要判断什么 | 手算结果与原因 |
| --- | --- |
| 求 `1!+…+n!`，写 `for (i=1; i<n; ++i)`。取 `n=1` 会怎样？ | 一次都不执行，漏了最后一项。这里的 `i` 是项号，应取到 `n`。 |
| 枚举 `i=1…13` 时直接用 `i/=10` 拆位，下一轮到哪？ | 处理 1 后变成 0，外层自增又回到 1。用副本 `t=i` 拆位。1 到 13 共出现 6 个数字 1。 |
| `double x = 1 / 2 * 1.0;` 得到多少？ | 得 0.0。整数除法先完成；改为 `1.0/2`。 |
| 长度为 `k` 的字符串，第 `i` 个字符按零下标编号，它的镜像在哪？ | `k-1-i`。例如 `"aba"` 的 0 和 2 配对，3 的位置是结束符。 |
| 只在连号中断时更新答案，输入 `1 2 9 10 11` 会漏哪段？ | 最长段在末尾。每读一个数都更新当前长度和最大值，答案为 3。 |
| `strcmp("10", "2") < 0` 成立吗？ | 成立。首个不同字节决定顺序；若题目要按数值排，先取得数值。 |
| `char s[20]="abc";` 在声明它的作用域，`sizeof s` 和 `strlen(s)` 各是多少？ | 20 和 3。字符串还占 1 字节结束符。传给形参 `char s[]` 后，形参已调整为指针。 |
| 阶乘递归里只写 `jc(n-1, j*n);`，上一层得到什么？ | 这条调用没有把值返回给上一层。需要 `return jc(n-1, j*n);`，并让 0 和 1 都有出口。 |
| `p=p->next`、`p->next=q` 各改了什么？ | 前者移动遍历变量；后者改当前结点保存的后继地址。查找用前者，接链用后者。 |
| 学生表为空时输入 `F Li` 和 `P` 各输出什么？ | 这道模拟题里分别是 `NOT FOUND` 和 `EMPTY`。按姓名查找有多个结果时，每人一行。 |

<a id="io"></a>

## 2　读题、类型与输入输出

**先圈三个条件。** 数据有多少，决定数组容量和算法；单项能有多大，决定中间结果的类型；输入以计数、结束标记还是 EOF 终止，决定读取循环。例如学号 `001` 的前导零属于数据，选字符数组。姓名有空格就按整行或题目指定分隔符读取。

| 变量与用途 | 读入 | 输出 |
| --- | --- | --- |
| `int x` / `long long y` | `scanf("%d", &x)` / `scanf("%lld", &y)` | `%d` / `%lld` |
| `float f` / `double d` | `%f` 配 `&f`，`%lf` 配 `&d` | 两者均可用 `%.2f` 输出两位小数 |
| `char op` | `scanf(" %c", &op)` 读下一非空白字符 | `%c` |
| `char s[20]`，单词最长 19 字节 | `scanf("%19s", s)`，数组提供首元素地址 | `%s`，前提是有结束符 |
| `size_t n` / 指针 `p` | 长度可用 `%zu` 读入并传 `&n` | `%zu` / `printf("%p", (void *)p)` |

- **读到 EOF。** 每组两个整数写 `while (scanf("%d%d", &a, &b) == 2)`。返回值是成功赋值的项数；只读到一项时也不能拿两个变量计算。逐字符读用 `int ch` 接 `getchar()`，才能与 `EOF` 比较。
- **读到标记。** 单词以单独的句点结束，可用 `while (scanf("%19s", s) == 1 && strcmp(s, ".") != 0)`，前提是题目保证每个词至多 19 字节。`"one."` 是一个词；是否拆标点由题意决定。
- **读取整行。** 成功执行 `fgets(s, sizeof s, stdin)` 后，可用 `s[strcspn(s, "\r\n")] = '\0';` 去行尾。没读到换行可能是最后一行，也可能是行太长。若格式规定整数独占上一行，先读整数再读下一整行时，要读完上一行的剩余字符。混用前先问自己：当前待读的第一个字符是什么？
- **控制输出。** 列表元素间加一个空格可写 `if (i > 0) putchar(' ');`。行末统一换行。`%02d` 表示整数至少两位、不足补零；`%.2f` 表示浮点数保留两位小数。提交到 OJ 时只输出题面要求的内容。
- **表达式。** 写区间 `0 <= x && x < n`。写相等比较 `x == 0`。`&&` 和 `||` 会短路，所以可先测 `p != NULL` 再读 `p->next`。取平均用 `(double)sum/count` 且先处理 `count==0`。乘法可能很大时从第一个运算就用 `1LL*a*b`，并核对最终值仍在范围内。
- **常用头文件。** 输入输出用 `stdio.h`，字符串用 `string.h`，字符分类用 `ctype.h`，动态内存、`qsort` 用 `stdlib.h`，整数上下限用 `limits.h`，数学函数如 `sqrt` 用 `math.h`。C11 的 `bool` 来自 `stdbool.h`。入口写 `int main(void)`，保存为 `.c`。

<a id="loop"></a>

## 3　循环与数值题：先说清每个变量管哪件事

写循环前在草稿上填四格：初值、继续条件、这一轮处理谁、靠哪句前进。`for` 适合次数已知；`while` 允许一次不执行；`do…while` 至少执行一次。`break` 退出最近一层循环或 `switch`；`continue` 在 `for` 中先去更新式，在 `while` 中直接重测条件。`return` 结束整个当前函数。

**拆位。** 给定非负数 `t`，一句 `digit=t%10` 取末位，一句 `t/=10` 去末位。用 `do { … } while (t != 0);` 可让数值 0 也贡献一个数字 0。从 1 到 13 枚举时，外层编号 `i` 保留，内层只改副本。数字反转若逐位输出，先跳过末尾连续的零，一旦开始输出就保留中间的零。试 `1200 → 21`、`1002 → 2001`、`0 → 0`。有符号输入还需单独处理负号；含最小负数时可按字符串处理，避免对它直接取绝对值。

**判断质数。** `n<2` 先返回假，再从 2 试除到 `d <= n/d`，整除就返回假，循环结束返回真。`n=49` 能查出误写严格小于而漏掉平方根的问题。按从小到大顺序累加素数且总额不超过 `L` 时，一旦下一个素数大于 `L-sum` 就结束。例如 `L=10` 接受 2、3、5，合计恰好 10。

**回文素数超时。** 若范围大，直接用前半段构造奇数位回文。取 `prefix=12`，先令 `value=12, t=1`，追加 `t%10` 得 121。一般从 `t=prefix/10` 开始，避免重复中间位。偶数位回文都能被 11 整除，单独考虑 11。构造时要为乘 10 留足范围。

**计数、累计、取最值。** 计数从 0 开始，乘积从 1 开始。求非空集合的最值用第一个有效值初始化，全负数组能揭出 `max=0` 的问题。去掉一个最高分和一个最低分，只需边读边记 `sum, min, max`。当 `n>2` 时算 `(double)(sum-min-max)/(n-2)`。用 `9 5 6 8 9` 检验，舍掉一个 9 和一个 5，结果 `7.67`。

**枚举与图形。** 尝试下一组候选时重新初始化本组累计量。存钱题每周七天依次存 `x,x+k,…,x+6k`，每周总额是 `7x+21k`，52 周是 `364x+1092k`。验证“52 周后恰好达到”可以直接代式。图形题把行号、列号、下一个输出的值各用一个变量。若第 `i` 行从 0 编号，有 `i+1` 个两位数，右对齐至 `n` 行宽，则行首有 `2*(n-1-i)` 个空格；行末换行一次。

<a id="array"></a>

## 4　数组、二维数组、ASCII 与字符串

**三个量要分别写出来。** 对 `int a[100]`，容量是 100。若已读入 `n` 项，有效长度是 `n`，最后有效下标是 `n-1`（仅当 `n>0`）。在末尾追加用 `a[n++] = value`，前提是 `n<100`。删除下标 `k` 的一项时，从 `k+1` 起向左搬，最后把 `n` 减一。中间插入则先从右向左腾位置。

**最长连号。** 题意若要求后一项恰好比前一项大 1，就逐对检查原顺序。空数组返回 0；非空时当前长度、最好长度均从 1 开始。以下函数刻意保护了 `INT_MAX+1` 的边界。

```c
#include <limits.h>

int longest_run(const int a[], int n)
{
    if (n == 0) return 0;
    int cur = 1, best = 1;
    for (int i = 1; i < n; ++i) {
        if (a[i - 1] < INT_MAX && a[i] == a[i - 1] + 1) ++cur;
        else cur = 1;
        if (cur > best) best = cur;
    }
    return best;
}
```

**二维数组。** 对 `int a[2][3]`，`a[1][2]` 是第 2 行第 3 列，可写成 `*(*(a+1)+2)`。`a+1` 跨过一整行。按行优先扫描用外层 `i<2`、内层 `j<3`，处理单元 `a[i][j]`；求每行和时在外层每一轮将行和清零。固定三列的函数形参可写 `int a[][3]` 或 `int (*a)[3]`。这块连续矩阵不能直接传给期待 `int **` 的函数。

| 看到的表达式 | 实际含义 |
| --- | --- |
| `'0'`、`0`、`'\0'`、`"0"` | 字符零；整数零；结束字符（值为 0）；含字符零与结束符的字符串 |
| `'7'-'0'` | 数值 7。十个数字字符连续，适用于十进制数字转换 |
| ASCII 中的空格、`'0'`、`'A'`、`'a'` | 分别是 32、48、65、97。按 ASCII 排序时大写字母在小写字母前面 |
| `char s[]="abc"` / `const char *p="abc"` | 前者有自己的可改数组；后者指向字符串字面量，只读使用 |
| `strcmp(a,b)` | 看负、零、正。不要依赖恰好返回 -1 或 1。前缀相同且一方先结束时，较短者靠前 |
| `strlen(s)` / `sizeof s` | 前者数首个结束符之前的字节；后者依据声明的类型，数组对象可得到整个数组大小 |
| `strcpy(dst,src)` / `strcat(dst,src)` | 复制或在结尾拼接。先核对目标空间含结束符、源有效、区域不重叠；拼接前目标也须为有效字符串 |
| `isdigit((unsigned char)c)` | 对普通 `char` 做字符分类时采用这个转换。若用 `getchar()` 接收，先用 `int` 判断 EOF |

**通用字符串题的三个动作。** 数字串转数值用 `v=v*10+(c-'0')`，先验证是数字；若要求结果是非负 `int`，更新前用 `v > (INT_MAX-digit)/10` 拦住溢出。回文用 `i<len/2`、比较 `s[i]` 与 `s[len-1-i]`。从串尾向前遍历时，`strlen` 返回无符号数，可用 `for (size_t i=len; i>0; --i)` 访问 `s[i-1]`，也照顾到空串。

<a id="sort"></a>

## 5　排序与查找：先确定比较的对象

| 题目怎么说 | 可用的方法 | 写完用什么检查 |
| --- | --- | --- |
| 升序排整数，要求手写 | 冒泡每轮让最大值到右端；选择排序每轮挑最小的放左端；插入排序把当前值插入左边有序段 | 空、单元素、相等、逆序，以及末元素最小 |
| 查询有没有某学号 | 记录少或无序就顺序扫描；已按查询键升序排列可二分 | 最小键、最大键、区间外、重复键 |
| 成绩降序，同分按学号升序 | 用结构体保存整条记录，只在成绩相等时比较学号 | 两人同分，学号有前导零；确认姓名随整条记录移动 |
| 多个单词按字典序 | 用 `strcmp` 比较。`char words[N][W]` 交换时用能容纳一整行的临时数组复制，或排序指向各行的指针 | 前缀相同的 `"ab"` 与 `"abc"`、两个相同词 |

**手写冒泡与二分。** 下列两个函数共用一个升序约定。冒泡内层的上限直接取决于要访问的 `a[j+1]`。二分维护左闭右开区间 `[lo, hi)`，找第一个大于等于目标的位置。若要判断是否找到，调用后再检查 `pos<n && a[pos]==key`。

```c
void bubble(int a[], int n)
{
    for (int end = n - 1; end > 0; --end) {
        for (int j = 0; j < end; ++j) {
            if (a[j] > a[j + 1]) {
                int tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
            }
        }
    }
}

int lower_bound_int(const int a[], int n, int key)
{
    int lo = 0, hi = n;
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] < key) lo = mid + 1;
        else hi = mid;
    }
    return lo;
}
```

**为什么英文数字排序题要单独处理输出？** 你当时的程序先查词表，再把数值平方取末两位。每一块是 0 到 99 的数，可以用 `int` 保存，按数值排序后才拼成字符串。对一组已排好的块 `[0,1,4,16]`：跳过前导零块，第一块用 `%d` 输出 1，余下两块分别用 `%02d` 输出 04、16，拼成 `10416`。如果有效块为空或全为零，应输出一个 `0`。用 `[4,1,0]` 手推旧程序：若每轮把内层起点改为 `i`，却继续从左往右冒，就会漏掉开头的逆序对。

**结构体排序与 `qsort`。** 形参是两个“待比较元素的地址”。下面的学号按字符串比较，适合题目要求字典序或固定宽度数字串时使用。比较器用关系运算决定成绩先后，避免两大整数相减溢出。调用方式为 `qsort(a, n, sizeof a[0], cmp_record)`。若规则要求完全同键时保持原顺序，可把录入序号作为最后一个比较键。`qsort` 不保证稳定性。

```c
#include <stdlib.h>
#include <string.h>

typedef struct {
    char id[20];
    int score;
} Record;

int cmp_record(const void *left, const void *right)
{
    const Record *a = left;
    const Record *b = right;
    if (a->score > b->score) return -1;
    if (a->score < b->score) return 1;
    return strcmp(a->id, b->id);
}
```

**复杂度怎么选。** 冒泡、选择、插入的最坏时间都是 O(n²)。数据本来接近有序时，插入排序移动次数通常较少。二分查找单次 O(log n)，从无序数据开始还要算上排序成本。若只求最高分或去掉两端极值的平均分，扫描一趟即可。

<a id="ptr"></a>

## 6　函数、指针与动态内存

你问过“地址和值怎么区分”“函数能返回数组吗”。先看同一段声明：`int x=7, y=9; int *p=&x, *q=&y;`。下面每一行都从这个**初始状态**单独推演。

| 表达式或操作 | 结果 |
| --- | --- |
| `p`、`*p`、`&p` | 分别是 x 的地址、x 的值 7、指针变量 p 自己的地址。类型依次是 `int *`、`int`、`int **` |
| `p=q;` | p 改为指向 y。此后通过 p 读到 9，x 仍为 7 |
| `*p=*q;` | 将 y 的值复制给 x。此后 x 为 9，p 仍指向 x |
| `int **pp=&p; *pp=&y;` | 通过 pp 把 p 改为指向 y；随后写 `**pp=12` 就会改 y |

**指针也是按值传递。** `void swap(int *a,int *b)` 中用 `int t=*a; *a=*b; *b=t;` 能改调用者的两个整数。调用时传 `swap(&x,&y)`。在函数内仅交换 `a`、`b` 只会改变两个形参。若希望函数替调用者更新一个头指针，可以返回新头并在外面接住；也可以传入该指针变量的地址。

**数组与指针辨认。** `a[i]` 等价于 `*(a+i)`。形参 `int a[]` 要另传有效长度。指向数组元素的 `p++` 会前进一个元素，数组名不能自增。对数组内的指针，`*p++` 取旧位置的值后移动指针，`(*p)++` 自增当前位置的值；只有位于数组元素上的指针可以解引用。末元素后一位可用作循环终点。`int *v[3]` 声明三个指针；`int (*row)[3]` 声明指向三个整数所组成数组的指针。

**函数返回数组结果的三种写法。** 让调用者提供输出数组和容量；返回一个包含固定数组成员的结构体；或返回动态分配的内存并约定调用者负责 `free`。函数不能直接返回数组类型，也不能交回自动局部数组在函数结束后已经失效的地址。`const int *p` 限制通过 p 改元素；`int *const p = &x` 固定指针自身。

| 内存操作 | 草稿上该写清什么 |
| --- | --- |
| `malloc(n * sizeof *p)` | 元素数为正、乘积能用 `size_t` 表示，检查返回值再访问；新空间内容待初始化 |
| `calloc(n, sizeof *p)` | 全部字节清零，常用于整数计数数组 |
| `realloc(p, new_size)` | 对正的新大小用临时指针接结果，成功后更新 p；失败时旧空间仍归原 p 管理 |
| `free(p)` | 释放自己拥有的动态内存一次。所有别名此后都不能再解引用；把一个变量置为 `NULL` 只会更新那一个变量 |

<a id="rec"></a>

## 7　递归、回溯与高精度

### 阶乘与组合计数

你贴过的阶乘函数在 `n==1` 时返回，递归分支只调用下一层。检查这类题时分开测：`n=0` 能不能停，`n=5` 能不能把结果带回，最大输入能不能装下。给定 `0<=n<=20`，下面写法的结果可装入 `long long`。手推 `fact(3)` 时，调用依次走到 1，返回依次得到 1、2、6。

```c
long long fact(int n)
{
    if (n <= 1) return 1;
    return n * fact(n - 1);
}
```

你还练过“选 k 个不同下标，使和为质数”。给每一层递归参数写上含义：`start` 是下一次可用的最小下标，`left` 是还要选几个，`sum` 是已选之和。使用 `sum+a[i]` 给子调用传值，当前层的下一候选自然沿用原来的 sum。以下函数适用于小规模枚举，假定各路径的和可用 `int` 表示、组合数可用 `long long` 表示，初次调用 `count_choices(a,n,0,k,0)`，其中 `0<=k<=n`。

```c
int prime(int n)
{
    if (n < 2) return 0;
    for (int d = 2; d <= n / d; ++d)
        if (n % d == 0) return 0;
    return 1;
}

long long count_choices(const int a[], int n, int start, int left, int sum)
{
    if (left == 0) return prime(sum);
    long long ways = 0;
    for (int i = start; i <= n - left; ++i)
        ways += count_choices(a, n, i + 1, left - 1, sum + a[i]);
    return ways;
}
```

用 `[1,2,3,4]` 选 2 个。命中的是 `1+2`、`1+4`、`2+3`、`3+4`，共 4 组。若当前层先 `sum += a[i]`，调用结束又没有恢复，就会把上一个兄弟分支的选择带进来。

### 高精度乘法：手算一遍 99 × 99

数字串从高位到低位书写，数组按低位在前存放。先把每对数字的乘积累加到 `i+j`，得到 `[81,162,81,0]`。再从低到高进位，得到 `[1,0,8,9]`。从最高有效位倒序打印，结果就是 `9801`。计算 `1!+…+n!` 时可复用这个思路：维护两组低位在前的数组，每轮先做 `fact *= i`，再做 `sum += fact`，两次进位分别清零。题面给出的上限决定容量，不能默认 100 格总是够用。

**可独立运行的乘法程序。** 输入两个各 1～100 位的非负十进制整数，允许前导零。两个百位数的乘积至多 200 位。示例 `0009 010` 输出 `90`，`000 999` 输出 `0`。

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char a[101], b[101];
    int digit[200] = {0};
    if (scanf("%100s%100s", a, b) != 2) return 1;
    int m = (int)strlen(a), n = (int)strlen(b);

    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            digit[i + j] += (a[m - 1 - i] - '0') * (b[n - 1 - j] - '0');

    for (int i = 0; i < m + n - 1; ++i) {
        digit[i + 1] += digit[i] / 10;
        digit[i] %= 10;
    }
    int top = m + n - 1;
    while (top > 0 && digit[top] == 0) --top;
    for (int i = top; i >= 0; --i) printf("%d", digit[i]);
    putchar('\n');
    return 0;
}
```

<a id="list"></a>

## 8　结构体与链表：沿着学生记录找指针

学生成绩单课程设计把多门成绩放在一个结构体里，按录入数量管理结构体数组。按下标查一行可直接用 `book[i]`；删除一行后要移动后面的记录。最近的单链表题给每名学生加了一个 `next`。按学号查找要逐个走，但找到要删除的结点及其前驱后，两句就能接链并释放。两题共用的原则是：排序、移动或查询时，学号、姓名、成绩属于同一条记录。

### 三根箭头分别表示什么

假设 `head → 003 → 001 → 002 → NULL`，要查 `001`。开始时 `p=head`，此时 `p->id` 是 `"003"`，`p->next` 是第二个结点的地址。`p=p->next` 后 p 指向 `001`，head 仍指向 `003`。结构体对象用点号，结构体指针用箭头；`p->score` 等价于 `(*p).score`。

| 任务 | 在哪里开始，在哪里停止 | 改哪根箭头 |
| --- | --- | --- |
| 普通表头插 | 已创建的新结点为 `node` | 先 `node->next=head`，再 `head=node` |
| 在已知结点 p 后插 | p 必须存在 | 先 `node->next=p->next`，再 `p->next=node`。两句颠倒会让新结点指向自己 |
| 从非空表找尾 | 从首个数据结点开始，在 `p->next==NULL` 处停 | `p->next=node`，其中 `node->next=NULL`；空表要单独建立首结点 |
| 按 ID 查一人 | 从首个数据结点起，循环条件 `p!=NULL` | 命中即返回 p；循环结束返回 `NULL` |
| 按姓名查所有人 | 同上，必须查到末尾 | 每次命中都输出，记录是否至少命中过；循环结束再处理“找不到” |
| 释放整表 | 依次处理每个数据结点 | 先保存 `next=p->next`，再 `free(p)`，最后 `p=next` |

### 删除首结点：为什么有时传二级指针，有时只传一级？

- **普通表。** 函数收到 `Student **head`，调用方传 `&head`。要删首结点，令 `*head=p->next`；要删中间或尾结点，令 `pre->next=p->next`。最后统一 `free(p)`。删掉唯一结点后，调用者持有的 head 变为 `NULL`。
- **带哨兵的表。** 在 main 中建 `Student dummy={0};`，第一个学生位于 `dummy.next`。删除时让 `pre=&dummy`，检查的是 `pre->next`。无论删除哪一名，找到后都执行 `p=pre->next; pre->next=p->next; free(p);`。空表时没有数据结点，但哨兵仍在，下一次可直接尾插。查询从 `dummy.next` 起步，释放时也跳过哨兵。

### 反转与有序插入：两段适合闭卷写的函数

下面都使用无哨兵整数链表。反转时 `prev` 指向已翻好的部分，`cur` 指向待处理的第一个结点。对 `1 → 2 → 3`，第一轮先记住 2，再让 1 指向 NULL；第二轮先记住 3，再让 2 指向 1。最终 `prev` 指向 3。调用方要接住返回的新头。

有序插入假定原表升序，`node` 是待插入的独立结点。这里约定同值插在已有同值之后。函数分别处理空表或新最小值、插在中间、插到末尾。

```c
#include <stddef.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

Node *reverse_list(Node *head)
{
    Node *prev = NULL;
    Node *cur = head;
    while (cur != NULL) {
        Node *next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}

Node *insert_sorted(Node *head, Node *node)
{
    if (head == NULL || node->value < head->value) {
        node->next = head;
        return node;
    }
    Node *pre = head;
    while (pre->next != NULL && pre->next->value <= node->value)
        pre = pre->next;
    node->next = pre->next;
    pre->next = node;
    return head;
}
```

**学生题的六条指令。** A 查重并尾插，重复输出 `EXIST`；D 按学号删除；M 按学号改姓名、成绩；Q 按学号查询；F 按姓名输出全部同名学生；P 输出全表。D/M/Q/F 没有目标时输出 `NOT FOUND`，P 遇空表输出 `EMPTY`，成功的增删改无输出。附录保留一份完整可运行的参考答案，复习到这里可以直接合上答案做第 10 节。

<a id="debug"></a>

## 9　文件操作与上机排错

**成绩单文件题。** 区分标准输入输出和文件输入输出。由题目给出路径时，用 `FILE *fp=fopen(path,"r");` 打开已有文本，先判断 `fp==NULL`。固定格式用 `fscanf(fp,…)`，整行用 `fgets(line,sizeof line,fp)`；循环条件检查读取调用的返回值。最后 `fclose(fp)`。`"w"` 会截断已有文件，`"a"` 在末尾追加。写入结构体字段可以用 `fprintf`，例如 `fprintf(fp,"%s %d\n",id,score)`。如果题目允许姓名带空格，应使用题目指定的分隔方式，读取时保留整个姓名。没有文件要求的 OJ 题通过标准输入输出读写即可。

| 观察到的问题 | 第一个检查点 | 用什么输入定位 |
| --- | --- | --- |
| CE，编译失败 | 从第一条报错开始。检查上一行的分号、括号、函数声明、头文件、是否保存为 .c | 把刚增加的函数单独编译，先修第一处语法错误 |
| RE，运行错误 | 空指针、数组越界、除数为零、递归无终点、访问已释放结点 | 空表删人、0 的阶乘、只含 1 项的数组 |
| WA，输出不符 | 比较对象、末下标、同分次序、补零、空格换行、失败提示 | 排序末项最小、名字重复、全部为零、最后一段最长 |
| TLE，超时 | 每个分支是否都能推进；数据上限能否承受双重循环 | 找不到的学号、装不下下一个素数、较大范围的回文素数 |
| 样例对、换输入就错 | 变量是否初始化；第二组是否沿用第一组状态；是否得到未定义行为 | 连续两组，一大一小；加一组全相等或全负的输入 |

本机使用 GCC 时，可用 `gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o main`。重点看格式与变量类型不匹配、遗漏返回值、可能未初始化等提示。在 Windows PowerShell 运行 `.\main.exe`。如果是函数填空题，按平台给定的函数名、参数、返回类型提交，只填写要求的部分。

<a id="practice"></a>

## 10　闭卷实战与提交清单

### A　能否同时管住循环边界和输出宽度？

给定若干已经换算好的两位数块（0～99），要求按数值升序拼接，去掉整个结果的前导零。试写“排序＋打印”。用 `[16,0,4,1]`、`[0,0]`、`[9,4]` 检验。

**核对。** 分别输出 `10416`、`0`、`409`。先用第 5 节的冒泡。再用下标跳过所有前导零；若下标已走到 n，输出一个 0。否则用 `%d` 打印第一个非零块，剩下每块都用 `%02d`。对于 `[9,4]`，排序后 4 是第一块，9 在第二块输出为 09。

### B　能否解释每层递归拥有哪一部分状态？

输入 `[3,7,11]`，选两个不同下标求和为质数的组合数，再换成 `[1,2,3,4]`。先列组合，再写递归。

**核对。** 第一组为 0，因为每对之和都是大于 2 的偶数；第二组为 4。递归时只往更大的下标走，选择数减一，和使用 `sum+a[i]`。如果第二组大于 4，先查是否重复计算了相反次序；若小于 4，优先检查循环的最后可选下标和 sum 是否污染兄弟分支。

### C　用一组短输入验收整张学生表

从空表开始。手写六条指令的处理，再用下列输入与输出逐行对照。中间添加的 `001` 与 `1` 是不同学号。除了输出，还要检查删除后谁是新的首结点。

**输入**

```text
0
13
P
A 001 Lin 80
A 1 Lin 90
A 001 Wu 70
F Lin
M 1 Wu 91
D 001
P
Q 001
D 1
P
A 02 He 60
Q 02
```

**预期输出**

```text
EMPTY
EXIST
001 Lin 80
1 Lin 90
1 Wu 91
NOT FOUND
EMPTY
02 He 60
```

### 提交前最后 30 秒

- [ ] 输入到底给几组？是否需要跳过指令前的空白？学号的前导零还在吗？
- [ ] 循环最后一次访问哪个下标？空输入和单项输入会走哪个分支？
- [ ] 分母是不是整组括号？乘法是否在溢出前就提升了类型？字符串是否留了结束符？
- [ ] 每次递归更接近出口吗？需要返回值时，每条执行路径都返回了吗？
- [ ] 查找失败会结束吗？释放之前有没有记住后继？返回新头之后有没有接住？
- [ ] 是否只打印题目要求的内容？区分大小写、空格、补零、空表和无匹配了吗？

<a id="full"></a>

## 附录　学生信息管理系统完整程序（哨兵版）

这份程序对应第 8 节的指令和练习 C，可独立保存为 `student.c`。跳读时建议只看三个地方：`main` 如何传 `&dummy` 与 `dummy.next`，删除如何统一处理首结点，以及按姓名查询怎样避免漏掉同名学生。

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student {
    char id[20];
    char name[20];
    int score;
    struct Student *next;
} Student;

/* 1. 创建新结点 */
Student *createNode(char id[], char name[], int score)
{
    Student *p = malloc(sizeof(Student));

    if (p == NULL)
        exit(EXIT_FAILURE);

    strcpy(p->id, id);
    strcpy(p->name, name);
    p->score = score;
    p->next = NULL;

    return p;
}

/* 2. 根据学号查找学生 */
Student *find(Student *head, char id[])
{
    Student *p = head;

    while (p != NULL)
    {
        if (strcmp(p->id, id) == 0)
            return p;

        p = p->next;
    }

    return NULL;
}

/* 3. 从哨兵出发，即使表为空也有一个可接新结点的位置。 */
void add(Student *dummy, char id[], char name[], int score)
{
    Student *tail = dummy;

    while (tail->next != NULL)
    {
        tail = tail->next;
        if (strcmp(tail->id, id) == 0)
        {
            printf("EXIST\n");
            return;
        }
    }

    tail->next = createNode(id, name, score);
}

/* 4. pre 总是指向待检查结点的前驱。 */
void delete(Student *dummy, char id[])
{
    Student *pre = dummy;
    while (pre->next != NULL && strcmp(pre->next->id, id) != 0)
        pre = pre->next;

    Student *p = pre->next;
    if (p == NULL)
    {
        printf("NOT FOUND\n");
        return;
    }

    pre->next = p->next;
    free(p);
}

/* 5. 修改学生信息 */
void modify(Student *head, char id[], char name[], int score)
{
    Student *p = find(head, id);

    if (p == NULL)
    {
        printf("NOT FOUND\n");
        return;
    }

    strcpy(p->name, name);
    p->score = score;
}

/* 6. 根据学号查询 */
void query(Student *head, char id[])
{
    Student *p = find(head, id);

    if (p == NULL)
    {
        printf("NOT FOUND\n");
        return;
    }

    printf("%s %s %d\n", p->id, p->name, p->score);
}

/* 7. 根据姓名查找所有同名学生 */
void findName(Student *head, char name[])
{
    Student *p = head;
    int flag = 0;

    while (p != NULL)
    {
        if (strcmp(p->name, name) == 0)
        {
            printf("%s %s %d\n",
                   p->id, p->name, p->score);

            flag = 1;
        }

        p = p->next;
    }

    if (flag == 0)
        printf("NOT FOUND\n");
}

/* 8. 输出整个链表 */
void print(Student *head)
{
    if (head == NULL)
    {
        printf("EMPTY\n");
        return;
    }

    Student *p = head;

    while (p != NULL)
    {
        printf("%s %s %d\n",
               p->id, p->name, p->score);

        p = p->next;
    }
}

/* 9. 释放整个链表 */
void release(Student *head)
{
    Student *p;

    while (head != NULL)
    {
        p = head;
        head = head->next;
        free(p);
    }
}

int main(void)
{
    Student dummy = {0};

    int n, m, score;
    char id[20], name[20];
    char op;

    scanf("%d", &n);

    /* 建立初始链表 */
    for (int i = 0; i < n; i++)
    {
        scanf("%19s %19s %d", id, name, &score);

        add(&dummy, id, name, score);
    }

    scanf("%d", &m);

    /* 执行操作指令 */
    for (int i = 0; i < m; i++)
    {
        scanf(" %c", &op);

        switch (op)
        {
            case 'A':
                scanf("%19s %19s %d", id, name, &score);
                add(&dummy, id, name, score);
                break;

            case 'D':
                scanf("%19s", id);
                delete(&dummy, id);
                break;

            case 'M':
                scanf("%19s %19s %d", id, name, &score);
                modify(dummy.next, id, name, score);
                break;

            case 'Q':
                scanf("%19s", id);
                query(dummy.next, id);
                break;

            case 'F':
                scanf("%19s", name);
                findName(dummy.next, name);
                break;

            case 'P':
                print(dummy.next);
                break;
        }
    }

    release(dummy.next);

    return 0;
}
```

