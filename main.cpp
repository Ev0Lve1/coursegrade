// A program that calculates the scores of all students in a course
// Created: Wei Gong  2026-11-16 16:43:44

// SPDX-License-Identifier: AGPL-3.0-or-later
// SPDX-FileCopyrightText: 2026 FreeTech <open-src@qq.com>

// CourseGrade calculation using a top-down, stepwise refinement approach

import std;
import coursegrade;
import read;
import computesort;
import print;

int main()
{
    CourseGrade courseGrade;
    try {
        read(courseGrade);
        computeSort(courseGrade);
        print(courseGrade);
    } catch (const std::exception& e) {
        std::print("error: {}\n", e.what());
    } catch (...) {
        std::print("Other error!\n");
    }
    return 0;
}