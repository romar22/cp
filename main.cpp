// Local test runner. Runs solve.cpp against every test case in input.txt.
// Compile & run:  g++ -std=c++17 -O2 -Wall main.cpp -o main && ./main
//
// input.txt format (tests separated by a blank line, each block is one input):
//   4
//   word
//   localization
//   ...
//
//   2
//   ...
// Each test runs in its own process so global variables reset between tests.

// Rename solve.cpp's main() so this file can provide its own main().
// TEST_RUNNER stops initIO() from resetting cout, which would hide captured output.
#define TEST
#define main solution_main
#include "solution.cpp"
#undef main

#include <bits/stdc++.h>
#include <sys/wait.h>
#include <unistd.h>
using namespace std;
static vector<string> parseTests(const string& path) {
    ifstream fin(path);
    if (!fin) {
        cerr << "Cannot open " << path << '\n';
        exit(1);
    }

    vector<string> tests;
    string current, line;
    while (getline(fin, line)) {
        if (line.find_first_not_of(" \t\r") == string::npos) {
            if (!current.empty()) tests.push_back(current);
            current.clear();
        } else {
            current += line + "\n";
        }
    }
    if (!current.empty()) tests.push_back(current);
    return tests;
}

// Runs solution_main() on one input in a forked child process.
// Each child starts with fresh globals/statics, so tests cannot affect each other.
static void runSolution(const string& input, int id) {
    cout << "Test " << id << ":\n" << flush;

    pid_t pid = fork();
    if (pid == 0) {
        istringstream in(input);
        streambuf* oldIn = cin.rdbuf(in.rdbuf());
        cin.clear();

        solution_main();

        cout.flush();
        cin.rdbuf(oldIn);
        _exit(0);
    }
    if (pid < 0) {
        cerr << "fork failed\n";
        exit(1);
    }
    int status = 0;
    waitpid(pid, &status, 0);
    cout << flush;
    cout << '\n';
}

int main() {
    vector<string> tests = parseTests("input.txt");

    for (size_t i = 0; i < tests.size(); i++) {
        runSolution(tests[i], (int)i + 1);
    }
    return 0;
}
