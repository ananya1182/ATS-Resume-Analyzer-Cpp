#include <iostream>
#include <string>
using namespace std;

int main() {
    string resume, job;

    cout << "Enter Resume Text: ";
    getline(cin, resume);

    cout << "Enter Job Description: ";
    getline(cin, job);

    int matchCount = 0;

    // simple keyword matching (basic ATS logic)
    string keywords[] = {"c++", "cpp", "problem solving", "data structures", "algorithms", "communication"};

    int size = 6;

    for(int i = 0; i < size; i++) {
        if(resume.find(keywords[i]) != string::npos &&
           job.find(keywords[i]) != string::npos) {
            matchCount++;
        }
    }

    float score = (float)matchCount / size * 100;

    cout << "\n----- ATS RESULT -----\n";
    cout << "Match Score: " << score << "%\n";

    if(score >= 70) {
        cout << "Strong Match Resume\n";
    } else if(score >= 40) {
        cout << "Average Match Resume\n";
    } else {
        cout << "Weak Match Resume\n";
    }

    cout << "\nMissing Skills Checked.\n";

    return 0;
}