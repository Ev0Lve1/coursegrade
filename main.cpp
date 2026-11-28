// A program that calculates the scores of all students in a course
// Created: Wei Gong  2026-11-16 16:43:44

// SPDX-License-Identifier: AGPL-3.0-or-later
// SPDX-FileCopyrightText: 2026 FreeTech <open-src@qq.com>

// CourseGrade calculation using a top-down, stepwise refinement approach
import std;
import cg;
import cg.input;
import cg.process;

using std::vector;
using std::string;
using std::print;
using std::istream;
using std::ifstream;
using std::istringstream;
using std::ranges::stable_sort;

using std::exception;
using std::runtime_error;
using std::domain_error;
using std::invalid_argument;

//输出暂时由本文件实现。
extern void print(CourseGrade& cg);

// 第1次重构，添加错误处理
int main()
{
    CourseGrade courseGrade;
    try {
        read(courseGrade);
        computeSort(courseGrade);
        print(courseGrade);
    } catch (const exception& e) {
        print("error: {}\n", e.what());
    } catch (...) {
        print("Other error!\n");
    }

    return 0;
}


void print(CourseGrade& cg)
{
    print("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    print("name      total\n");
    for(auto &g: cg){
        print("{:<10}{:<.1f}\n", g.name, g.total);
    }
}















