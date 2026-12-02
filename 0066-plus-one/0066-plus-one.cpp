class Solution {
public:
    vector<int> plusOne(vector<int>& v) {
        int i = v.size() - 1;
  while (i >= 0) {
    if (v.at(i) != 9) {
      v.at(i--)++;
      return v;
    } else if (v.at(i) == 9 && i >= 1) {
      v.at(i--) = 0;
    } else if (v.at(i) == 9 && i == 0) {
      v.at(i--) = 1;
      v.push_back(0);
      return v;
    }
  }
  return v;
    }
};