//time complex: O(n+m) 
class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>> dependentCourses(numCourses);
        vector<int> remainingPrerequisites(numCourses, 0);
        vector<int> courseOrder;
        queue<int> availableCourses;

        //go through every pair
        for (int i = 0; i < prerequisites.size(); i++) {
            int course = prerequisites[i][0]; //first element of pair
            int requiredCourse = prerequisites[i][1]; //required corse

            dependentCourses[requiredCourse].push_back(course);
            remainingPrerequisites[course]++;
        }
        // looking for courses with no prereqs
        for (int i = 0; i < numCourses; i++) {
            if (remainingPrerequisites[i] == 0) {
                availableCourses.push(i); //queue
            }
        }
        //unlocking courses that are dependent
        while (!availableCourses.empty()) {
            int currentCourse = availableCourses.front(); //looking at course in the front of the queue
            availableCourses.pop(); //remove from queue

            courseOrder.push_back(currentCourse);

            //go through courses where currentCourse is the prereq
            for (int i = 0; i < dependentCourses[currentCourse].size(); i++) { 
                int nextCourse = dependentCourses[currentCourse][i]; //dependent course
                remainingPrerequisites[nextCourse]--; //one less prereq in the queue

                //adding the last prereq to the queue
                if (remainingPrerequisites[nextCourse] == 0) { 
                    availableCourses.push(nextCourse);
                }
            }
        }
        //if the prereq order is wrong
        if (courseOrder.size() != numCourses) {
            return {};
        }

        return courseOrder;
    }
};
