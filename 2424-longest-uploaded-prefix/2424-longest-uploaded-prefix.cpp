class LUPrefix {
public:
    unordered_set<int> videos;
    int ans = 0;

    LUPrefix(int n) {

    }
    
    void upload(int video) {
        videos.insert(video);
    }
    
    int longest() {
        while (videos.count(ans + 1)) {
            ans++;
        }

        return ans;
    }
};

/**
 * Your LUPrefix object will be instantiated and called as such:
 * LUPrefix* obj = new LUPrefix(n);
 * obj->upload(video);
 * int param_2 = obj->longest();
 */