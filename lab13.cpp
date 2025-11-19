#include <vector>
#include <iostream>

using std::vector;
using std::cout;
using std::endl;


bool fail_lecture(const vector<int>& attendance_records) {
    int absent_count = 0;
    

    for (int i = 1; i < attendance_records.size(); ++i) {
        absent_count += (attendance_records[i] == 0);
    }

    return absent_count >= 3;
}

int main(){
    vector<int> attendance_records = {0, 1, 1, 1, 1, 1, 1, 1, 1, 0};

    if (fail_lecture(attendance_records)) {
        cout << "Student has failed the lecture." << endl;
    } else {
        cout << "Student has passed the lecture." << endl;
    }

    return 0;
}