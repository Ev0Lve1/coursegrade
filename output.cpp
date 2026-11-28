module cg.output;

import std;
import cg;

// 先输出课程信息和表头，再输出每名学生的总成绩。
void print(const CourseGrade& cg)
{
    std::print("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    std::print("name      total\n");
    for (const auto& g : cg) {
        std::print("{:<10}{:<.1f}\n", g.name, g.total);
    }
}









