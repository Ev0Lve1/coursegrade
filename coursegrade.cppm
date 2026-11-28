export module coursegrade;
import std;

export struct Grade {
    std::string name;
    double midterm = 0.0;
    double final = 0.0;
    std::vector<double> homework;
    double total = 0.0;
};
export using CourseGrade = std::vector<Grade>;