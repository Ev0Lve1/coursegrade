// readGrade module
// Created: stardust  2026-11-23 18:35:53

// SPDX-License-Identifier: AGPL-3.0-or-later
// SPDX-FileCopyrightText: 2026 FreeTech <open-src@qq.com>

#include <vector>
using std::vector;

#include <string>
using std::string;

#include <istream>
using std::istream;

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
istream& operator>>(istream& is, Grade& g)
{
    //todo
    return is;
}
