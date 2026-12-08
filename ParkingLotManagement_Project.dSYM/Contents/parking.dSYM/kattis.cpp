#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main(){
    int numStudents;
    int bestHouseNum;
    vector<pair<int, int>> data;
    cin >> numStudents;
    for(int i = 1; i <= numStudents; i++){
        cin >> data[i].first >> data[i].second;
    }
    return 0;
}
