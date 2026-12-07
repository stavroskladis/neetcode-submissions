class Solution {
public:
    int calPoints(vector<string>& operations) {
        std::vector<int> record = {};
        std::set<std::string> ops = {"+", "C", "D"};
        
        for (const std::string& op : operations) {

            if (ops.count(op) > 0) {

                if (op == "+") {
                    std::size_t n = record.size();
                    record.push_back(record[n-1] + record[n-2]);
                }
                else if (op == "C") {
                    record.pop_back();
                }
                else if (op == "D") {
                    std::size_t n = record.size();
                    record.push_back(record[n-1] * 2);
                }
            }
            else {
                int num = 0;
                try {
                    num = stoi(op);
                    record.push_back(num);
                }
                catch (const std::exception& e) {
                    std::cout << "Exception occured: " << e.what();
                }
            }
        }

        int total = 0;
        for (int num : record) {total+=num;}
        return total;
    }
};