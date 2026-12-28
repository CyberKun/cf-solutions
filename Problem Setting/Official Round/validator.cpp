#include "testlib.h"

int main(int argc, char* argv[]) {
    registerValidation(argc, argv);

    int t = inf.readInt(1, 10'000, "t");
    inf.readEoln();

    int sumN = 0;

    for (int tc = 1; tc <= t; ++tc) {
        setTestCase(tc);

        int n = inf.readInt(1, 5'000, "n");
        inf.readEoln();

        sumN += n;
        ensuref(sumN <= 5'000,
                "Sum of n exceeds 5000");

        inf.readInts(n, 1, 1'000'000'000, "a");
        inf.readEoln();

        inf.readInts(2 * n - 1, 1, 1'000'000'000, "c");
        inf.readEoln();
    }

    inf.readEof();
    return 0;
}