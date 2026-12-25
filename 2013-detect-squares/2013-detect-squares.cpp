class DetectSquares {
public:
    map<pair<int, int>, int> freq;
    DetectSquares() {}

    void add(vector<int> point) { freq[{point[0], point[1]}] += 1; }

    int cnt_max(pair<int, int> second,
                pair<int, int> third, pair<int, int> fourth) {


        if(!(freq[second]&&freq[third]&&freq[fourth]))return 0;

        // cout<<freq[first] << " "<<freq[second] <<" "<<freq[third]<< " "<<freq[fourth]<<"\n";
        int mx = freq[second]*freq[third]*freq[fourth];

            return mx;
    }
    int count(vector<int> point) {

        int input_x = point[0];
        int input_y = point[1];

        int count = 0;
        for (auto& [key, v] : freq) {
            int x = key.first;
            int y = key.second;

            if (y == input_y ) { 

                // cout<<"intput "<<input_x <<","<< input_y << " found "<<x<<","<<y<<"\n";

                int L = abs(x - input_x);
                if(L ==0 )continue;

                // down
                pair<int,int> second = {x, y};
                pair<int,int> third = {x, input_y - L};
                pair<int,int> fourth = {input_x, input_y - L};

                int cnt = cnt_max(second, third, fourth);

                // up
                second = {x, y};
                third = {x, input_y + L};
                fourth = {input_x, input_y + L};

                cnt += cnt_max(second, third, fourth);
                count += cnt;
            }
        }
        return count;
    }
};

/**
 * Your DetectSquares object will be instantiated and called as such:
 * DetectSquares* obj = new DetectSquares();
 * obj->add(point);
 * int param_2 = obj->count(point);
 */