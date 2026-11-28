module read;
import std;
import readgrade;
import coursegrade;

using std::print;
using std::ifstream;
using std::istringstream;
using std::runtime_error;

void read(CourseGrade& cg)
{
    print("Reading all student grades (name midterm final homework) from a file... \n");
    ifstream ifs("../../coursegrade.dat"); // 注意你的文件名是 data.dat 还是 coursegrade.dat
    if (!ifs) throw runtime_error("fail to open file");

    std::string line;
    istringstream iss;
    while (std::getline(ifs, line)) {
        iss.clear();               // 关键：每次复用前清理状态
        iss.str(line);
        Grade g;
        if (iss >> g) {
            cg.push_back(g);
        } else {
            iss.clear();           // 解析失败后清理，准备下一次
        }
    }
    if (ifs.eof()) print("Reading done!\n\n");
}