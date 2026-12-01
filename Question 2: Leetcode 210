class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>> dependentCourses(numCourses);
        vector<int> remainingPrerequisites(numCourses, 0);
        vector<int> courseOrder;
        queue<int> availableCourses;

        for (int i = 0; i < prerequisites.size(); i++) {
            int course = prerequisites[i][0];
            int requiredCourse = prerequisites[i][1];

            dependentCourses[requiredCourse].push_back(course);
            remainingPrerequisites[course]++;
        }
        // courses with no prereqs
        for (int i = 0; i < numCourses; i++) {
            if (remainingPrerequisites[i] == 0) {
                availableCourses.push(i);
            }
        }

        while (!availableCourses.empty()) {
            int currentCourse = availableCourses.front();
            availableCourses.pop();

            courseOrder.push_back(currentCourse);

            for (int i = 0; i < dependentCourses[currentCourse].size(); i++) {
                int nextCourse = dependentCourses[currentCourse][i];
                remainingPrerequisites[nextCourse]--;

                if (remainingPrerequisites[nextCourse] == 0) {
                    availableCourses.push(nextCourse);
                }
            }
        }

        if (courseOrder.size() != numCourses) {
            return {};
        }

        return courseOrder;
    }
};
