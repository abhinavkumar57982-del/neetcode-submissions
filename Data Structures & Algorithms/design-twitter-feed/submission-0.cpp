
class Twitter {
public:

    // Stores {timestamp, tweetId}
    unordered_map<int, vector<pair<long long, int>>> tweets;

    // Stores whom each user follows
    unordered_map<int, unordered_set<int>> following;

    long long timestamp = 0;

    Twitter() {
        timestamp = 0;
    }

    void postTweet(int userId, int tweetId) {

        timestamp++;

        tweets[userId].push_back({timestamp, tweetId});
    }

    vector<int> getNewsFeed(int userId) {

        // Max Heap: {timestamp, tweetId}
        priority_queue<pair<long long, int>> pq;

        // Include own tweets and followed users
        unordered_set<int> users = following[userId];

        users.insert(userId);

        // Add latest 10 tweets of each user
        for(int user : users) {

            auto& userTweets = tweets[user];

            int count = 0;

            for(int i = userTweets.size() - 1;
                i >= 0 && count < 10; i--) {

                pq.push(userTweets[i]);

                count++;
            }
        }

        vector<int> ans;

        // Get 10 most recent tweets
        while(!pq.empty() && ans.size() < 10) {

            ans.push_back(pq.top().second);

            pq.pop();
        }

        return ans;
    }

    void follow(int followerId, int followeeId) {

        if(followerId == followeeId) {
            return;
        }

        following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {

        following[followerId].erase(followeeId);
    }
};
