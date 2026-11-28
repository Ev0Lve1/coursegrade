module print;
import std;
import coursegrade;

// 这里的定义，参数也必须一模一样是 const CourseGrade&
void print(const CourseGrade& cg)
{
    std::print("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    std::print("name      total\n");
    for (const auto& g : cg) {
        std::print("{:<10}{:<.1f}\n", g.name, g.total);
    }
}