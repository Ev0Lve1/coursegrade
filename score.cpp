// score Module
// Created: stardust  2026-11-23 18:39:16

// SPDX-License-Identifier: AGPL-3.0-or-later
// SPDX-FileCopyrightText: 2026 FreeTech <open-src@qq.com>

#include <vector>
using std::vector;

#include <string>
using std::string;

#include <ranges>
#include <algorithm>
#include <numeric>

// 顶层分解
struct Grade //类型定义
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total;
};

// 第四层的分解
#include "median.hpp"

// 第三层的分解
double score(const Grade& g)
{
    return 0.2 * g.midterm + 0.4 * g.final + 0.4 * median(g.homework);
}

