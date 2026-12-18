
class ExamRoom {
private:
    int n;
    set<int> students;

public:
    ExamRoom(int n) {
        this->n = n;
    }

    int seat() {

     
        if (students.empty()) {
            students.insert(0);
            return 0;
        }

        int maxDist = *students.begin();
        int bestSeat = 0;

      
        auto prev = students.begin();
        auto curr = next(prev);

        while (curr != students.end()) {

            int left = *prev;
            int right = *curr;

            int dist = (right - left) / 2;

            if (dist > maxDist) {
                maxDist = dist;
                bestSeat = (left + right) / 2;
            }

            prev = curr;
            curr++;
        }

      
        int last = *students.rbegin();
        int dist = n - 1 - last;

        if (dist > maxDist) {
            bestSeat = n - 1;
        }

    
        students.insert(bestSeat);

        return bestSeat;
    }

    void leave(int p) {
        students.erase(p);
    }
};

