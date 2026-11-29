# TryToBeBeter

> 一个 C 语言学习者的题解与练习存档：从第一行 `printf` 到递归、函数分解与洛谷题解。

仓库按**性质**分三层：课堂/课本练习（`basics/`）、洛谷题解（`luogu/`）、随手试验（`sandbox/`）。
每个程序一个目录，里面**只有源码**（`main.c`，多版本时带后缀），构建产物统一落到 `build/`，不进版本库。

---

## 目录结构

```
TryToBeBeter/
├── LICENSE
├── README.md
├── .gitignore              # 忽略 *.exe/*.o/build/
├── .vscode/                # tasks.json / launch.json / c_cpp_properties.json
│
├── basics/                 # 课堂作业与课本练习，按知识点命名
│   ├── grade_switch/       # switch 多分支 · 成绩等级
│   ├── sum_1_to_n/         # while 循环 · 1..n 求和
│   ├── switch_calculator/  # switch 嵌套 · 四则运算器
│   ├── factorial_sum/      # for 循环 · 阶乘与阶乘和
│   ├── multiplication_table/  # 双重 for · 九九乘法表
│   ├── loop_practice/      # 循环练习 · 求和 + 阶乘
│   ├── break_continue/     # break/continue · 整除筛选
│   ├── narcissus/          # 水仙花数
│   ├── hundred_chickens/   # 百钱百鸡（规模扩展版）
│   ├── leap_year/          # 函数 · 闰年判定
│   ├── triangle_check/     # 函数 · 三角形合法性
│   ├── fibonacci/          # 递归 · 斐波那契
│   ├── electricity_tier/   # 函数分解 · 阶梯电价
│   └── nested_loops/       # 双重循环演示
│
├── luogu/                  # 洛谷题解，目录名 = 题号 + 一句话题意
│   ├── P1000_mario_art/            # 超级玛丽 ASCII 艺术
│   ├── pyramid_drawing/            # 字符金字塔（main.c 循环版 / alt_printf.c printf 版）
│   ├── P1046_apples/               # 陶陶摘苹果
│   ├── P1085_unhappy_jinjin/       # 不高兴的津津
│   ├── P1421_stationery/           # 买文具
│   ├── P1422_electricity_bill/     # 阶梯电价
│   ├── P1424_fish_journey/         # 小鱼要游多少公里
│   ├── P1425_swim_time/            # 游泳时间
│   ├── P1888_trig_ratio/           # 三角函数比值化简（gcd 递归）
│   ├── P1909_pencils/              # 买铅笔（三方案取最小）
│   ├── P2433_math_quiz/            # 小黄鸭 14 问（switch 大全）
│   ├── P3954_score/                # 成绩评定
│   ├── P4414_abc_order/            # 三个数按 ABC 顺序输出
│   ├── P5703_apple_purchase/       # 苹果采购
│   ├── P5704_letter_case/          # 字母大小写转换
│   ├── P5705_digit_reverse/        # 数字反转
│   ├── P5706_drink_share/          # 分肥宅快乐水
│   ├── P5707_school_late/          # 上学迟到（时间换算）
│   ├── P5708_triangle_area/        # 海伦公式求面积
│   ├── P5709_remaining_apples/     # 吃苹果（向上取整）
│   ├── P5710_number_property/      # 数的性质（条件组合）
│   ├── P5711_leap_year/            # 闰年判定
│   ├── P5712_apples_plural/        # 苹果的英文复数
│   ├── P5713_team_cost/            # 洛谷团队系统（成本比较）
│   ├── P5714_bmi/                  # BMI 计算
│   ├── P5715_sort_three/           # 三数排序
│   ├── P5716_month_days/           # 月份天数
│   ├── P5717_triangle_kinds/       # 三角形分类
│   └── B2029_elephant_water/       # 大象喝水（体积换算，向上取整）
│
└── sandbox/                # 临场试验、未完成草稿（不进构建检查）
    └── array_stats_wip.c   # 数组统计 WIP：max 已写，min/sum/avg 待补
```

---

## 环境

| 项 | 值 |
| --- | --- |
| 系统 | Windows |
| 编辑器 | VS Code + Vim 插件 |
| 编译器 | GCC 16.2.0（MSYS2 UCRT64）`D:\msys64\ucrt64\bin\gcc.exe` |
| 调试器 | gdb `D:\msys64\ucrt64\bin\gdb.exe` |
| 语言标准 | `-std=gnu23` |
| 版本控制 | Git，托管 GitHub |

Dev-C++ 与它的 `.dev` / `.layout` / `Makefile.win` 已全部退役，仓库里不再保留这些文件。

## 编译与运行

### VS Code（推荐）

打开任意 `.c` 文件后：

| 任务 | 快捷键 | 说明 |
| --- | --- | --- |
| `build: 编译当前文件` | `Ctrl+Shift+B` | `-Wall -Wextra -g`，产物到 `build/<相对路径>/` |
| `run: 编译并运行当前文件` | 命令面板 → Tasks | 先编译，再在独立终端运行 |
| `judge: 按洛谷标准编译` | 命令面板 → Tasks | `-O2`，模拟 OJ 编译 |
| `check: 语法体检` | 命令面板 → Tasks | `-fsyntax-only`，不产出文件 |

调试：`F5`（`launch.json` 里 preLaunchTask 会自动先编译）。

关于中文输出：源码统一存 **UTF-8**，编译时加 `-fexec-charset=GBK`，这样在 Windows 默认 cp936 控制台里中文不会乱码。
这份设置只影响本机调试；洛谷 OJ 用 `judge` 任务，不加该选项。

### 命令行

```bash
cd luogu/P1046_apples
gcc -std=gnu23 -Wall -Wextra main.c -o ../../build/main.exe
../../build/main.exe
```

用 `math.h` 的题（`P5708`、`P2433`）在 MSYS2 UCRT64 下不需要额外 `-lm`，任务里加 `-lm` 只是为了跨平台兼容。

## 约定

- 目录名 `题号_简短题意`（洛谷）或 `知识点`（基础练习），**不用空格、不用中文**，命令行和脚本里少踩坑。
- 每个程序目录只放源码，**一个程序一个 `main.c`**；同题多版本用 `alt_xxx.c` 后缀区分。
- 构建产物（`*.exe` / `*.o` / `build/`）一律不进版本库，见 `.gitignore`。
- 未完成的草稿放 `sandbox/`，用 `_wip` 后缀或注释标 TODO。

## 许可证

MIT License，版权所有 © 2026 Einstein Bob。保留版权与许可声明即可自由使用、修改、分发。