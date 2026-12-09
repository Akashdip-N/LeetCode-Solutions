/*
    https://leetcode.com/problems/number-of-recent-calls/
*/
/*
    Solution Approach:- Using a queue

    Time Complexity:- O(N)
    Space Complexity:- O(N)
    N = number of calls

    Problem Statement:-
        - Given us a class RecentCounter that counts the number of recent requests
            within a certain time frame.
        - We have to implement the class such that it has a function ping(int t)
            which takes an integer t as input and returns the number of requests
                that have been made from time t - 3000 to time t (inclusive).

    Intuition:-
        - Since, the requests are made in a chronological order,
            we can use a queue to store the requests.
        - When a new request is made, we add it to the queue.
        - Then we remove all the requests from the queue that are older than t - 3000.
        - Finally, we return the size of the queue which represents the number of
            requests made in the last 3000 milliseconds.
*/
class RecentCounter {
private:
    queue<int> q;

public:
    RecentCounter() {}

    int ping(int t) {
        q.push(t);

        while (!q.empty() && q.front() < t - 3000)
            q.pop();

        return q.size();
    }
};
