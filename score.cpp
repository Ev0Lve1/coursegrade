module score; // 注意：绝对不能写 export module score;
import median;
import coursegrade;

double score(const Grade& g)
{
    return 0.2 * g.midterm + 0.4 * g.final + 0.4 * median(g.homework);
}