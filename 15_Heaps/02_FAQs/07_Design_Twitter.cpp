// Design Twitter
// Practice | https://takeuforward.org/practice/dsa/design-twitter?source=strivers-a2z-dsa-sheet

#include "../../practice_tests.hpp"
using namespace std;

class Twitter {
public:
    Twitter() {
        // TODO: Write your solution here.
    }

    void postTweet(int userId, int tweetId) {
        // TODO: Write your solution here.
    }

    vector<int> getNewsFeed(int userId) {
        // TODO: Write your solution here.
        throw logic_error("Not implemented");
    }

    void follow(int followerId, int followeeId) {
        // TODO: Write your solution here.
    }

    void unfollow(int followerId, int followeeId) {
        // TODO: Write your solution here.
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        Twitter t;
        t.postTweet(1,10);
        return t.getNewsFeed(1) == vector<int>{10};
    });

    tests.check([] {
        Twitter t;
        t.follow(1,2);
        t.postTweet(2,20);
        auto feed = t.getNewsFeed(1);
        t.unfollow(1,2);
        return feed == vector<int>{20} && t.getNewsFeed(1).empty();
    });

    return tests.finish();
}
