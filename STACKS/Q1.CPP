/*Asteroid Collision - 735
We are given an array asteroids of integers representing asteroids in a row. The indices of the asteroid in the array represent their relative position in space.

For each asteroid, the absolute value represents its size, and the sign represents its direction (positive meaning right, negative meaning left). Each asteroid moves at the same speed.

Find out the state of the asteroids after all collisions. If two asteroids meet, the smaller one will explode. If both are the same size, both will explode. Two asteroids moving in the same direction will never meet.
*/

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& ast) {
        stack<int> s;

        for (int i : ast) {
            if (s.empty()) {
                s.push(i);
            }
            else if (i > 0) {
                s.push(i);
            }
            else {  // i < 0
                while (!s.empty() && s.top() > 0 && s.top() < abs(i)) {
                    s.pop();
                }

                if (!s.empty() && s.top() > 0) {
                    if (s.top() == abs(i)) {
                        s.pop();
                    }
                }
                else {
                    s.push(i);
                }
            }
        }

        vector<int> vec;
        while (!s.empty()) {
            vec.push_back(s.top());
            s.pop();
        }

        reverse(vec.begin(), vec.end());
        return vec;
    }
};
