
#include "testlib.h"

using namespace std;

// Implement your mathematical condition here.
bool isValid(const vector<int>& a,
             const vector<int>& c,
             const vector<int>& b) {

    int n = (int)a.size();

    for(int k=0;k<=2*n-1;k++){
        int temp = 2000000001;
        for(int i=0;i<n;i++){
            if(k-i>=0&&k-i<n)temp=min(temp,a[i]+b[k-i]);
        }
        if(temp!=c[k])return false;
    }
    return true;
}

bool readAnswer(InStream& stream,
                const vector<int>& a,
                const vector<int>& c) {

    int n = (int)a.size();

    int first = stream.readInt(-1, 1000000000);

    if (first == -1) {
        return false;
    }

    stream.ensuref(first >= 1,
                   "Array elements must be positive");

    vector<int> b(n);
    b[0] = first;

    for (int i = 1; i < n; i++) {
        b[i] = stream.readInt(1, 1000000000);
    }

    stream.ensuref(isValid(a, c, b),
                   "The constructed array is invalid");

    return true;
}

int main(int argc, char* argv[]) {
    registerTestlibCmd(argc, argv);

    int t = inf.readInt();

    for (int tc = 1; tc <= t; tc++) {
        setTestCase(tc);

        int n = inf.readInt();

        vector<int> a = inf.readInts(n);
        vector<int> c = inf.readInts(2 * n - 1);

        bool jury = readAnswer(ans, a, c);
        bool participant = readAnswer(ouf, a, c);

        if (jury && !participant) {
            quitf(_wa,
                  "Test case %d: Solution exists", tc);
        }

        if (!jury && participant) {
            quitf(_fail,
                  "Test case %d: Participant found a "
                  "solution that jury did not find", tc);
        }
    }

    if (!ouf.seekEof()) {
        quitf(_wa, "Extra tokens in participant output");
    }

    if (!ans.seekEof()) {
        quitf(_fail, "Extra tokens in jury output");
    }

    quitf(_ok, "All %d test cases passed", t);
}
