# C 语言单链表知识点总结

适用场景：程序设计上机、OJ 函数题。全文默认**无环单链表**，头指针 `head` 指向第一个数据结点，空链表用 `NULL` 表示。若题目说“带头结点”，第一个数据结点通常从 `head->next` 开始。

## 1. 先看懂两行最容易写反的代码

假设链表是 `10 → 20 → NULL`，`tail` 指向 20，新结点 `p` 存着 30，且 `p->next == NULL`。要把 30 接到末尾：

| 语句 | 等号左边是谁 | 执行后的状态 |
| --- | --- | --- |
| `tail->next = p;` | 20 号结点里的后继指针 | 链表变为 `10 → 20 → 30 → NULL`，`tail` 仍指向 20 |
| `tail = p;` | 局部变量 `tail` | `tail` 移到 30，可以继续接下一个结点 |

如果第一行写成 `p = tail->next;`，就是把 20 的后继地址读给 `p`。此时 20 仍是尾结点，所以 `p` 会变成 `NULL`；如果它原来是指向新结点的唯一指针，还会造成内存泄漏。

**读赋值语句时，先看等号左边。** `p = p->next` 改变你当前站的位置；`p->next = q` 改变链表里的一条连接。

## 2. 结点、头指针和遍历

全文代码使用同一种结点，可将各节 C 代码放入同一文件。OJ 已给结构体时，沿用题面的类型和字段名。

```c
#include <stdio.h>
#include <stdlib.h>

typedef struct ListNode {
    int val;
    struct ListNode *next;
} Node;

// 按空格分隔输出，最后换行；空表输出一个换行
void print_list(const Node *head)
{
    for (const Node *p = head; p != NULL; p = p->next) {
        printf("%d", p->val);
        if (p->next != NULL)
            putchar(' ');
    }
    putchar('\n');
}
```

- `Node *p = head;` 复制一个地址。此时两者指向同一结点，之后移动 `p`，`head` 仍保留入口。
- `p->val` 等价于 `(*p).val`。只有 `p` 指向有效结点，才能访问成员。
- 遍历所有结点用 `p != NULL`。用 `p->next != NULL` 寻找尾结点时，要先保证表非空，而且循环体不会处理尾结点。
- 单链表结点的地址不一定连续，`p++` 不能用来找后继。需要前驱时，在向后走的同时维护 `pre`。
- **函数传参**：函数收到的是头指针的一份副本。函数内写 `head = head->next` 只改变副本；写 `head->val = 8` 会改变原结点。若操作可能更换首结点，常用“返回新头，再由调用方接住”的写法。

## 3. 建表：什么时候需要 malloc？

每读入一个数，要为它**新建结点**时才申请内存。遍历时的 `p`、反转时的 `pre`、合并时的 `tail` 都只是保存已有结点的地址，声明这些指针不需要 `malloc`。

```c
Node *new_node(int value)
{
    Node *p = malloc(sizeof *p);
    if (p == NULL) {
        fputs("malloc failed\n", stderr);
        exit(EXIT_FAILURE);
    }
    p->val = value;
    p->next = NULL;
    return p;
}

// 头插一个值。调用方法：head = push_front(head, 10);
Node *push_front(Node *head, int value)
{
    Node *p = new_node(value);
    p->next = head;
    return p;
}

// 尾插建表：从标准输入读整数，遇到 0 或输入结束就停止
Node *build_list(void)
{
    Node *head = NULL;
    Node *tail = NULL;
    int value;

    while (scanf("%d", &value) == 1 && value != 0) {
        Node *p = new_node(value);
        if (head == NULL)
            head = p;
        else
            tail->next = p;
        tail = p;
    }
    return head;
}
```

| 输入依次为 1、2、3 | 最终链表 | 适用场景 |
| --- | --- | --- |
| 每次头插 | `3 → 2 → 1` | 逆序建表 |
| 每次尾插，保留尾指针 | `1 → 2 → 3` | 按输入顺序建表 |

这里的 0 是题目约定的结束标记。若题目先给长度 `n`，就循环读 `n` 次，此时 0 也可以是合法数据。`sizeof *p` 取得整个结点的大小；`sizeof p` 只取得指针的大小。

## 4. 插入、删除和释放

**已知前驱 `pre`，在它后面插入一个独立结点 `p`：** 先 `p->next = pre->next;` 保存原后继，再 `pre->next = p;` 接入新结点。若把这两句颠倒，第二步会让 `p->next` 指回自己。

**删除所有值为 x 的结点**时，用一个临时的哨兵结点 `dummy` 放在原表头前面。这样即使第一个数据结点要删，它也有前驱。

```c
Node *remove_all(Node *head, int x)
{
    Node dummy = {0, head};
    Node *pre = &dummy;
    while (pre->next != NULL) {
        Node *cur = pre->next;
        if (cur->val == x) {
            pre->next = cur->next;
            free(cur);
        } else {
            pre = cur;
        }
    }
    return dummy.next;
}

void free_list(Node *head)
{
    while (head != NULL) {
        Node *next = head->next;
        free(head);
        head = next;
    }
}
```

- 例：从 `2 → 2 → 5` 删除所有 2。第一次删除后，`pre` 留在哨兵上，下一轮 `pre->next` 正好是第二个 2。若这时无条件移动 `pre`，就会漏删。
- `dummy` 是局部变量。可以返回 `dummy.next`（首个保留结点的地址或 `NULL`），不能返回 `&dummy`。
- 以上删除和释放函数假设数据结点由动态分配得到，并且允许当前代码释放。调用 `free_list(head);` 后，可在调用处写 `head = NULL;`。任何仍指向已释放结点的其他指针也不能再解引用。

## 5. 原地反转：三根指针各管什么？

`pre` 指向已反转部分的头，`cur` 指向待处理部分的第一个结点，`next` 临时记住原后继。

```c
Node *reverse(Node *head)
{
    Node *pre = NULL;
    Node *cur = head;
    while (cur != NULL) {
        Node *next = cur->next;
        cur->next = pre;
        pre = cur;
        cur = next;
    }
    return pre;
}
```

以 `1 → 2 → 3` 为例，每轮结束后：

| 时刻 | 从 pre 出发能看到 | 从 cur 出发能看到 |
| --- | --- | --- |
| 开始 | 空 | 1 → 2 → 3 |
| 第 1 轮后 | 1 | 2 → 3 |
| 第 2 轮后 | 2 → 1 | 3 |
| 第 3 轮后 | 3 → 2 → 1 | 空 |

第二轮中，结点 2 的后继从 3 改为 1，所以必须提前保存 3 的地址。循环结束时 `cur == NULL`，新表头在 `pre`。调用时写 **`head = reverse(head);`**，否则原来的 `head` 仍指向已经变成尾结点的 1。

## 6. 合并两个升序链表：尾插已有结点

前提是两条输入链表都已按非降序排列，而且没有共用结点。每次摘下较小的表头接到结果尾部，一条耗尽后，把另一条的剩余部分一次接上。

```c
Node *merge_sorted(Node *a, Node *b)
{
    Node dummy = {0, NULL};
    Node *tail = &dummy;
    while (a != NULL && b != NULL) {
        if (a->val <= b->val) {
            tail->next = a;
            a = a->next;
        } else {
            tail->next = b;
            b = b->next;
        }
        tail = tail->next;
    }
    tail->next = (a != NULL) ? a : b;
    return dummy.next;
}
```

例：合并 `1 → 4` 与 `2 → 3 → 6`。循环依次选 1、2、3、4，随后把 6 接到 4 后面。这里与尾插建表的区别在于**结点已经存在**，无需新建。调用 `Node *merged = merge_sorted(a, b);` 后，两条原链已接在一起，最终从 `merged` 释放一次即可。

## 7. 快慢指针：先说清楚停在哪儿

| 目标 | 初始位置和走法 | 停止时慢指针的位置 |
| --- | --- | --- |
| 找中点（偶数取左中点） | 非空表，两指针从头出发；快指针还能走两步时，慢走一步、快走两步 | 长度 4 停在第 2 个；长度 5 停在第 3 个 |
| 找中点（偶数取右中点） | 两指针从头出发；当 `fast != NULL && fast->next != NULL` 时，慢走一步、快走两步 | 长度 4 停在第 3 个；长度 5 停在第 3 个 |
| 找倒数第 k 个（k 从 1 起） | 快指针先走 k 步，再与慢指针同速前进 | 当快指针到达 `NULL`，慢指针指向倒数第 k 个 |

```c
Node *kth_from_end(Node *head, int k)
{
    if (k <= 0)
        return NULL;
    Node *fast = head;
    Node *slow = head;
    for (int i = 0; i < k; ++i) {
        if (fast == NULL)
            return NULL;
        fast = fast->next;
    }
    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }
    return slow;
}
```

例如 `10 → 20 → 30 → 40 → 50`，取倒数第 2 个。快指针先到 30，慢指针留在 10；再同走三步，快指针到 `NULL`，慢指针到 40。若 `k` 恰好等于表长，快指针先走完就到了 `NULL`，答案正是表头。

## 8. 判断回文：找到中点、反转后半段、比较、恢复

以 `1 → 2 → 3 → 2 → 1` 为例。让 `slow` 停在 3，把它后面的 `2 → 1` 反转为 `1 → 2`。左边从第一个 1 开始，右边从反转后的 1 开始，比较两对就够了。偶数长度时，同一个循环会让 `slow` 停在左中点。

```c
int is_palindrome(Node *head)
{
    if (head == NULL || head->next == NULL)
        return 1;

    Node *slow = head;
    Node *fast = head;
    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    Node *right = reverse(slow->next);
    slow->next = NULL;
    Node *p = head;
    Node *q = right;
    int ok = 1;
    while (q != NULL) {
        if (p->val != q->val) {
            ok = 0;
            break;
        }
        p = p->next;
        q = q->next;
    }
    slow->next = reverse(right);
    return ok;
}
```

三个容易丢分的地方：

1. `Node *p, *q;` 只声明指针。进入 `while (q != NULL)` 前要给两者赋初值。
2. 以 `q != NULL` 为比较条件。奇数长度时左边多一个中间结点，它无需参与比较。
3. 保存后半段的头 `right`。比较结束后 `q` 可能已经是空指针，恢复链表仍然要从 `right` 开始。

如果考场先求写对，也可以把所有值按顺序存入数组，再用左右下标比较。时间同为 O(n)，数组需要 O(n) 额外空间；反转后半段只需 O(1) 额外空间。

## 9. 字符串结点移动：把 A 移到 B 前面

假设结点有 `char s[20]` 字段，A、B 各对应唯一结点。比较字符串内容用 `strcmp(p->s, a) == 0`，需要 `#include <string.h>`。先找齐两个结点并处理特殊情况，再摘下 A、接到 B 前：

1. 加哨兵 `dummy`，分别找到 A 和 B 的前驱 `preA`、`preB`。若任一目标不存在，直接返回原表头。
2. 记 `A = preA->next`、`B = preB->next`。若 `A == B` 或 `A->next == B`，顺序已经满足，返回原表头。
3. 摘下 A：`preA->next = A->next;`。
4. 插到 B 前：`A->next = B;`，再 `preB->next = A;`，返回 `dummy.next`。

最值得手算的情况是 `B → A → C`。此时 `preA` 指向 B，`preB` 指向哨兵。摘下 A 后变成 `B → C`，再把 A 接在哨兵和 B 之间，得到 `A → B → C`。整个过程都在复用原结点，无需 `malloc` 或 `free`。

## 10. 可直接运行的小例子

将第 2、3、4、5、8 节的 C 代码按顺序放在同一文件末尾加上这个 `main`。也可以把全文所有 C 代码块依次拼在一起运行。输入 `1 2 3 2 1 0`，程序会在判断回文后再次输出链表，方便检验是否恢复成功。

```c
int main(void)
{
    Node *head = build_list();
    printf("%d\n", is_palindrome(head));
    print_list(head);
    free_list(head);
    return 0;
}
```

预期输出：

```text
1
1 2 3 2 1
```

## 11. 考前速查

| 操作 | 时间复杂度 | 额外空间 |
| --- | --- | --- |
| 已知头指针头插；已知尾指针尾插 | O(1) | O(1) |
| 按值查找；找第 k 个；从头寻找尾结点 | 最坏 O(n) | O(1) |
| 已知前驱，插入或删除其后一个结点 | O(1) | O(1) |
| 反转整表；判断回文并恢复 | O(n) | O(1) |
| 合并两个升序链表 | 最坏 O(m+n) | O(1) |

**交卷前拿四组数据走一遍**：空表、一个结点、两个结点、连续重复值。涉及移动或删除时，再试一次目标恰好在表头的情况。最后检查三件事：第一次用 `p->next` 时 `p` 是否有效；改写连接后剩余链表是否还能找到；函数返回后调用者手里的头指针是否正确。
