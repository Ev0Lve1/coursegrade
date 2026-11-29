// A program that calculates the scores of all students in a course
// Created: OuYuhang 2026/11/29

// SPDX-License-Identifier: AGPL-3.0-or-later
// CourseGrade calculation using a top-down, stepwise refinement approach
import std;
import cg;
import cg.input;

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

// 成绩处理和输出暂时由本文件实现。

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








