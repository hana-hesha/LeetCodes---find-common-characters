#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> words = { "bella","label","roller" };

    vector<int> count(26, 100);

    for (string word : words) {
        vector<int> helper(26, 0);
        for (char c : word) {
            helper[c - 'a']++;
        }
        for (int i = 0; i < 26; i++) {
            if (helper[i] < count[i]) count[i] = helper[i];
        }
    }

    for (int i = 0; i < 26; i++) {
        for (int j = 0; j < count[i]; j++) {
            cout << (char)('a' + i) << " ";
        }
    }
}
