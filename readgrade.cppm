export module readgrade;
import std;
import coursegrade;

// 必须 export 这个操作符，否则 read.cpp 里的 iss >> g 找不到它
export std::istream& operator>>(std::istream& is, Grade& g);