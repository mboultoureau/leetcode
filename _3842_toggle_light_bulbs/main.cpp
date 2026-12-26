class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // With bitset
        std::bitset<100> switches;
        for (const int bulb : bulbs)
        {
            switches.set(bulb - 1, !switches.test(bulb - 1));
        }

        std::vector<int> lights;
        for (int i = 0; i < 100; ++i)
        {
            if (switches.test(i))
            {
                lights.push_back(i + 1);
            }
        }

        return lights;


        // // With array
        // std::array<bool, 101> switches{};

        // for (const int bulb : bulbs)
        // {
        //     switches[bulb] = !switches[bulb];
        // }

        // std::vector<int> lights;
        // for (int i = 1; i <= 100; ++i)
        // {
        //     if (switches[i] == true)
        //     {
        //         lights.push_back(i);
        //     }
        // }

        // return lights;
    }
};