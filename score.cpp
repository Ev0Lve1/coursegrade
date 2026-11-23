// score Module
// Created: stardust  2026-11-23 18:39:16

// SPDX-License-Identifier: AGPL-3.0-or-later
// SPDX-FileCopyrightText: 2026 FreeTech <open-src@qq.com>

#include <vector>
using std::vector;

#include <string>
using std::string;

// 顶层分解
struct Grade //类型定义
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total;
};
// 第三层的分解
extern double median(vector<double> vec);
double score(const Grade& g)
{
    return 0.2 * g.midterm + 0.4 * g.final + 0.4 * median(g.homework);
}