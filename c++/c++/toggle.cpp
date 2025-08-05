#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>

using namespace std;

const int SEGMENT_ROWS = 3;
const int SEGMENT_COLS = 3;
const int DIGIT_MATRIX_SIZE = SEGMENT_ROWS * SEGMENT_COLS;
const int TOTAL_DIGITS = 10;
const int MAX_DIGITS = 50;

// Function to convert a 3x3 matrix to a unique key (for hashing)
string matrix_to_key(const vector<int> &matrix) {
    string key;
    for (int val : matrix) {
        key += (val + '0'); // Convert each int to char
    }
    return key;
}

// Function to pre-compute all possible toggles for each digit
unordered_map<string, vector<int>> precompute_toggles(const vector<vector<int>> &digits) {
    unordered_map<string, vector<int>> toggle_map;

    for (int i = 0; i < TOTAL_DIGITS; i++) {
        string base_key = matrix_to_key(digits[i]);
        toggle_map[base_key].push_back(i); // Add the original digit

        // Generate toggles
        for (int j = 0; j < DIGIT_MATRIX_SIZE; j++) {
            vector<int> toggled = digits[i];
            toggled[j] = 1 - toggled[j]; // Toggle the j-th LED

            string toggle_key = matrix_to_key(toggled);
            toggle_map[toggle_key].push_back(i);
        }
    }

    return toggle_map;
}

// Function to calculate all possible numbers
long long calculate_possible_sum(const vector<vector<int>> &number, int num_digits,
                                 const unordered_map<string, vector<int>> &toggle_map) {
    long long sum = 0;

    // To store the original and all possible toggles for each digit
    vector<vector<int>> digit_possibilities(num_digits);

    // Validate the input number and collect all possible toggles
    for (int i = 0; i < num_digits; i++) {
        string key = matrix_to_key(number[i]);
        if (toggle_map.find(key) == toggle_map.end()) {
            return -1; // Invalid digit found
        }
        digit_possibilities[i] = toggle_map.at(key); // Store possible digits for this position
    }

    // Compute the sum of all valid numbers
    vector<int> current_number(num_digits, 0);

    function<void(int)> dfs = [&](int pos) {
        if (pos == num_digits) {
            long long value = 0;
            for (int digit : current_number) {
                value = value * 10 + digit;
            }
            sum += value;
            return;
        }

        for (int digit : digit_possibilities[pos]) {
            current_number[pos] = digit;
            dfs(pos + 1);
        }
    };

    dfs(0); // Start DFS to compute all combinations
    return sum;
}

int main() {
    vector<vector<int>> digits(TOTAL_DIGITS, vector<int>(DIGIT_MATRIX_SIZE));
    vector<vector<int>> number(MAX_DIGITS, vector<int>(DIGIT_MATRIX_SIZE));
    int num_digits;

    // Read the 7-segment display representation for digits 0 to 9
    for (int i = 0; i < SEGMENT_ROWS; i++) {
        string line;
        cin >> line;
        for (int j = 0; j < TOTAL_DIGITS; j++) {
            for (int k = 0; k < SEGMENT_COLS; k++) {
                digits[j][i * SEGMENT_COLS + k] = line[j * SEGMENT_COLS + k] - '0';
            }
        }
    }

    // Precompute toggle map
    auto toggle_map = precompute_toggles(digits);

    // Read the input number in 7-segment format
    cin >> num_digits;
    for (int i = 0; i < SEGMENT_ROWS; i++) {
        string line;
        cin >> line;
        for (int j = 0; j < num_digits; j++) {
            for (int k = 0; k < SEGMENT_COLS; k++) {
                number[j][i * SEGMENT_COLS + k] = line[j * SEGMENT_COLS + k] - '0';
            }
        }
    }

    // Calculate the sum of all possible numbers
    long long result = calculate_possible_sum(number, num_digits, toggle_map);

    // Output the result
    if (result == -1) {
        cout << "Invalid" << endl;
    } else {
        cout << result << endl;
    }

    return 0;
}
