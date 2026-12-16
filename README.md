# Lstudy

C++ 与 Linux 学习代码仓库：记录 C++ 与 Linux 系统编程 / 网络编程的学习代码，全部是亲手敲过的练习。

## 目录结构

顶层只按语言分 `cpp/` 和 `linux/`，模块文件夹直接放在下面（不再分初阶 / 进阶），目录名统一用英文：

```text
cpp/
  01-cpp-basics/
  02-classes-and-objects-1/
  03-classes-and-objects-2/
  ...
linux/
  sys-00-environment-setup/
  ...
  net-01-network-basics/
  ...
```

命名规则：`编号-英文短名`。

- `cpp/`：C++ 25 讲，连续编号 `01`–`25`
- `linux/`：系统编程 `sys-00`–`sys-13`，网络编程 `net-01`–`net-14`（加餐用小数编号，如 `net-02-1`）

## 编译与运行

环境：WSL2 · Ubuntu 26.04.1 LTS · g++ 15.2 · GNU Make 4.4 · gdb 17.1 · CMake 4.2

单文件直接编译：

```bash
g++ -std=c++17 -Wall -Wextra -g main.cpp -o main.out
./main.out
```

（编译输出统一用 `.out` 结尾，已被 `.gitignore` 忽略）

多文件模块使用 `Makefile`（`make` 编译、`make clean` 清理）或 `CMakeLists.txt` 构建。

`.gitignore` 已忽略 `*.o`、`a.out`、`build/` 等编译产物，仓库只提交源码。

## 学习路线与进度

<details open>
<summary>C++ · 0 / 25</summary>

- [ ] 01 · C++入门基础 — `cpp/01-cpp-basics/`
- [ ] 02 · 类和对象(上) — `cpp/02-classes-and-objects-1/`
- [ ] 03 · 类和对象(中) — `cpp/03-classes-and-objects-2/`
- [ ] 04 · 类和对象(下) — `cpp/04-classes-and-objects-3/`
- [ ] 05 · 内存管理 — `cpp/05-memory-management/`
- [ ] 06 · 模板初阶 — `cpp/06-templates-basics/`
- [ ] 07 · STL简介 — `cpp/07-stl-intro/`
- [ ] 08 · string — `cpp/08-string/`
- [ ] 09 · vector — `cpp/09-vector/`
- [ ] 10 · list — `cpp/10-list/`
- [ ] 11 · stack和queue — `cpp/11-stack-and-queue/`
- [ ] 12 · 模板进阶 — `cpp/12-templates-advanced/`
- [ ] 13 · 继承 — `cpp/13-inheritance/`
- [ ] 14 · 多态 — `cpp/14-polymorphism/`
- [ ] 15 · 二叉搜索树 — `cpp/15-binary-search-tree/`
- [ ] 16 · map和set的使用 — `cpp/16-map-and-set/`
- [ ] 17 · AVL树实现 — `cpp/17-avl-tree/`
- [ ] 18 · 红黑树实现 — `cpp/18-red-black-tree/`
- [ ] 19 · 封装红黑树实现mymap和myset — `cpp/19-red-black-tree-map-set/`
- [ ] 20 · unordered_map和unordered_set的使用 — `cpp/20-unordered-map-and-set/`
- [ ] 21 · 哈希表实现 — `cpp/21-hash-table/`
- [ ] 22 · 用哈希表封装myunordered_map和myunordered_set — `cpp/22-hash-table-map-set/`
- [ ] 23 · C++11 — `cpp/23-cpp11/`
- [ ] 24 · 异常 — `cpp/24-exceptions/`
- [ ] 25 · 智能指针的使用及其原理 — `cpp/25-smart-pointers/`

</details>

<details>
<summary>Linux 系统编程 · 0 / 14</summary>

- [ ] sys-00 · Linux环境搭建 — `linux/sys-00-environment-setup/`
- [ ] sys-01 · Linux基础指令 — `linux/sys-01-basic-commands/`
- [ ] sys-02 · 基础开发工具 — `linux/sys-02-dev-tools/`
- [ ] sys-03 · 进程概念 — `linux/sys-03-process-concept/`
- [ ] sys-04 · 进程控制 — `linux/sys-04-process-control/`
- [ ] sys-05 · 基础IO — `linux/sys-05-basic-io/`
- [ ] sys-06 · Ext系列文件系统 — `linux/sys-06-ext-filesystem/`
- [ ] sys-07 · 库制作与原理 — `linux/sys-07-libraries/`
- [ ] sys-08 · 进程间通信 — `linux/sys-08-ipc/`
- [ ] sys-09 · Linux进程信号 — `linux/sys-09-signals/`
- [ ] sys-10 · 线程概念与控制 — `linux/sys-10-threads/`
- [ ] sys-11 · 线程同步与互斥 — `linux/sys-11-thread-sync/`
- [ ] sys-12 · 加餐 · 读者写者问题与读写锁 — `linux/sys-12-reader-writer-lock/`
- [ ] sys-13 · 加餐 · 自旋锁 — `linux/sys-13-spinlock/`

</details>

<details>
<summary>Linux 网络编程 · 0 / 28</summary>

- [ ] net-01 · 网络基础概念 — `linux/net-01-network-basics/`
- [ ] net-02 · Socket编程UDP — `linux/net-02-socket-udp/`
  - [ ] net-02-1 · 加餐 · 网络命令 — `linux/net-02-1-network-commands/`
  - [ ] net-02-2 · 加餐 · 验证UDP - windows 作为client访问Linux — `linux/net-02-2-udp-windows-client/`
- [ ] net-03 · Socket编程TCP — `linux/net-03-socket-tcp/`
  - [ ] net-03-1 · 加餐 · 验证TCP - windows 作为client访问Linux — `linux/net-03-1-tcp-windows-client/`
  - [ ] net-03-2 · 加餐 · connect的断线重连 — `linux/net-03-2-connect-reconnect/`
- [ ] net-04 · 应用层自定义协议与序列化 — `linux/net-04-custom-protocol-serialization/`
  - [ ] net-04-1 · 加餐 · 手写序列化与反序列化 — `linux/net-04-1-serialization/`
  - [ ] net-04-2 · 加餐 · 进程间关系与守护进程 — `linux/net-04-2-daemon-process/`
- [ ] net-05 · 应用层协议HTTP — `linux/net-05-http/`
  - [ ] net-05-1 · 加餐 · HTTP cookie 与 session — `linux/net-05-1-cookie-session/`
  - [ ] net-05-2 · 加餐 · HTTPS 协议原理 — `linux/net-05-2-https/`
- [ ] net-06 · 传输层协议UDP — `linux/net-06-udp/`
- [ ] net-07 · 传输层协议TCP — `linux/net-07-tcp/`
  - [ ] net-07-1 · 加餐 · TCP全连接队列与tcpdump抓包 — `linux/net-07-1-accept-queue-tcpdump/`
- [ ] net-08 · 网络层 — `linux/net-08-network-layer/`
  - [ ] net-08-1 · 加餐 · IP分片和组装的具体过程 — `linux/net-08-1-ip-fragmentation/`
- [ ] net-09 · 数据链路层 — `linux/net-09-data-link-layer/`
  - [ ] net-09-1 · 加餐 · ARP的具体过程 和 ARP欺骗 — `linux/net-09-1-arp/`
- [ ] net-10 · NAT、代理服务、内网穿透 — `linux/net-10-nat-proxy/`
  - [ ] net-10-1 · 加餐 · DNS与ICMP — `linux/net-10-1-dns-icmp/`
  - [ ] net-10-2 · 加餐 · 手动部署并测试内网穿透 — `linux/net-10-2-intranet-penetration/`
- [ ] net-11 · 五种IO模型与阻塞IO — `linux/net-11-io-models-blocking/`
- [ ] net-12 · 多路转接select — `linux/net-12-select/`
  - [ ] net-12-1 · 加餐 · poll代码改写 — `linux/net-12-1-poll/`
- [ ] net-13 · 多路转接epoll — `linux/net-13-epoll/`
- [ ] net-14 · Reactor反应堆模式 — `linux/net-14-reactor/`

</details>

## 约定

- 每个模块一个文件夹，直接放在 `cpp/` 或 `linux/` 下，命名见上方清单
- 每学完一个模块，勾选上方对应条目并提交该模块代码