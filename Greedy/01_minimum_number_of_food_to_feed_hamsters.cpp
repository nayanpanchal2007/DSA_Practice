#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int minimum_number_of_food_to_feed_hamsters(string hamsters) {
    int n = hamsters.length();
    int food_count = 0;

    for (int i = 0; i < n;) {
        if (hamsters[i] == 'H') {
            if (i + 1 < n && hamsters[i + 1] == '.') {
                food_count++;
                i += 3;
            } else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                food_count++;
                i++;
            } else {
                return -1;
            }
        } else {
            i++;
        }
    }

    return food_count;
}

int main() {
    cout << minimum_number_of_food_to_feed_hamsters("H..H") << endl;
    cout << minimum_number_of_food_to_feed_hamsters(".H.H.") << endl;
    cout << minimum_number_of_food_to_feed_hamsters(".HHH.") << endl;
    return 0;
}