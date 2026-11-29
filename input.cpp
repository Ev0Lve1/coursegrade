//表示这个文件属于该模块，负责实现
module cg.input;

import std;
import cg;
import cg.median;

using std::ifstream;
using std::invalid_argument;
using std::istringstream;
using std::istream;
using std::print;
using std::runtime_error;
using std::string;

// 第三层分解，添加错误检测
// 这个运算符只由本文件里的 read() 使用
istream& operator>>(istream& is, Grade& g)
{
    print("  Reading a student grade... ");
    if (is) is >> g.name >> g.midterm >> g.final;
    if(!is.eof()&&is.fail())
        throw invalid_argument("Incorrect name, midterm and final grade.");

    if (is) {
        for (double h; is >> h;)
            g.homework.push_back(h);

        if(!is.eof() && is.fail())
            throw invalid_argument("Incorrect homework grade.");

        if(is.eof() && g.homework.size() != 0) {
            is.clear();
            print("Done!  {}\n", g.name);
        }
    }
    if (!is) print("Error!\n");
    return is;
}

// 第二层分解，添加错误检测
void read(CourseGrade& cg)
{
    print("Reading all student grades (name midterm final homework) from a file... \n");
    ifstream ifs("../../coursegrade.dat");
    if (!ifs) {
        throw runtime_error("fail to open file");
    }

    // read and store all the grades
    string line;
    istringstream iss;
    while (std::getline(ifs, line)) { // std::getline 按行读取，成功后进入循环
        iss.str(line);               // 字符串输入流iss封装字符串line进行流式输入
        Grade g;                     // 假定能够对g进行iss >> g读取操作
        if (iss >> g) {
            cg.push_back(g);         // 读取成绩成功后，添加g到cg中
        } else {
            iss.clear();
        }
    }

    if (ifs.eof()) {
        print("Reading done!\n\n");  // 读取完毕则打印
    }
}
void computeSort(CourseGrade& cg)
{
    print("Processing all student grades... \n");
    for(auto& g: cg){
        g.total = score(g);  //假定能够进行score(g)操作
    }
    std::ranges::stable_sort(cg, [](auto& g1, auto& g2){
        return g1.total <= g2.total;
    });
    print("Processing done!\n\n");
}

void print(CourseGrade& cg)
{
    print("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    print("name      total\n");
    for(auto &g: cg){
        print("{:<10}{:<.1f}\n", g.name, g.total);
    }
}
