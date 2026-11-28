module readgrade;
import std;
import coursegrade;

// 这里不要写 import readgrade; 也不要单独声明，直接写定义
std::istream& operator>>(std::istream& is, Grade& g)
{
    std::print("  Reading a student grade... ");
    if (is) is >> g.name >> g.midterm >> g.final;
    if (!is.eof() && is.fail()) {
        throw std::invalid_argument("Incorrect name, midterm and final grade.");
    }
    if (is) {
        for (double h; is >> h;) {
            g.homework.push_back(h);
        }
        if (!is.eof() && is.fail()) {
            throw std::invalid_argument("Incorrect homework grade.");
        }
        if (is.eof() && !g.homework.empty()) {
            is.clear();
            std::print("Done!  {}\n", g.name);
        }
    }
    if (!is) {
        std::print("Error!\n");
    }
    return is;
}

