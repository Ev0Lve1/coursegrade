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
// 第三层的未知计算
double score(Grade& g)
{
    //todo
    return 0;
}