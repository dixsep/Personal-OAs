#include <bits/stdc++.h>
using namespace std;

#define pb push_back

int get(int i, int j, string& word, unordered_map < int, int > &forbid, vector < vector < int > > &dp, vector < string > &forbidden){

    int n = word.size();

    if(i == n){
        return 0;
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }

    // remove
    int ans = 1 + get(i + 1, j, word, forbid, dp, forbidden);

    //add
    int f = forbid[word[i]];
    if(f == (word[i] - 'a')){
        ans = min(ans, get(i + 1, f, word, forbid, dp, forbidden));
    } else {

        // check only if last != f

        if(j == f){
            // do ntg
        } else{
            ans = min(ans, get(i + 1, word[i] - 'a', word, forbid, dp, forbidden));
        }
    }

    return ans;
}

int min_words_to_remove(string word, int n, vector < string > forbidden){

    /*
        [a, b] can be added or not

        (i) check with prev_ending that's it ...

     */

      unordered_map < int, int > forbid;

      for(int i = 0; i < 26; ++i){
          forbid[i] = i;
      }

      for(string s : forbidden){
          forbid[s[0] - 'a'] = s[2] - 'a';
          forbid[s[2] - 'a'] = s[0] - 'a';
      }

      vector < vector < int > > dp(n, vector < int > (27, -1));

      return get(0, 26, word, forbid, dp, forbidden);
}

int main() {

    vector < string > forbidden;
    forbidden.pb("a b");

    cout << min_words_to_remove("ababa", 5, forbidden);
}
