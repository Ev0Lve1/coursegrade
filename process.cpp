module cg.process;

import std;
import cg;

using std::print;
using std::ranges::stable_sort;

template<typename T>
concept Numeric = std::integral<T> || std::floating_point<T>;

// 第四层分解
template<std::ranges::forward_range R>
    requires Numeric<std::ranges::range_value_t<R>>
double median(R&& data)
{
    auto temp = std::ranges::to<std::vector<double>>(data); // 创建一个临时容器temp

    if (temp.empty()) {
        throw std::domain_error("median of an empty range");
    }

    auto size = std::ssize(temp);
    // 计算无序范围中值
    auto mid = temp.begin() + size / 2;
    std::ranges::nth_element(temp, mid);

    if (size % 2 != 0) {
        return *mid;
    }

    // 提取左中值：前半部分的最大值
    auto left_max = std::ranges::max_element(temp.begin(), mid);
    // 使用 std::midpoint 防止极端值相加溢出
    return std::midpoint(*left_max, *mid);
}


// 第三层分解，计算一名学生的总成绩。
double score(const Grade& g)
{
    return 0.2 * g.midterm + 0.4 * g.final + 0.4 * median(g.homework);
}


void computeSort(CourseGrade& cg)
{
    print("Processing all student grades... \n");
    for (auto& g : cg) {
        g.total = score(g);  //假定能够进行score(g)操作
    }

    // 同分时比较结果为 false，稳定排序会保留原来的顺序。
    stable_sort(cg, [](const auto& g1, const auto& g2) {
        return g1.total < g2.total;
    });

    print("Processing done!\n\n");
}







