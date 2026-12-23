#include <cmath>
#include <vector> 
#include <queue> 
#include <iostream> 


std::vector<std::vector<int>> kClosest(std::vector<std::vector<int>>& points, int k) {

    // represents the coordinates of a point 
    // points[i] = [x_i, y_i] 

    // need to return the k cloest points to (0, 0)
    // distance between two points -> euclidean distance = sqrt((x1 - x2)^2 + (y1 - y2)^2)

    std::vector<int> origin = {0, 0}; 
    using P = std::pair<double, int>;  
    std::priority_queue<P, std::vector<P>, std::greater<P>> minheap;  
    std::priority_queue<std::pair<double, int>> heap;  // store distance and index
    std::vector<std::vector<int>> results; 

    int index = 0; 
    for (auto point : points) {
        
        int dx = point[0] - origin[0]; 
        int dy = point[1] - origin[1];
        double distance = std::sqrt((dx * dx) + (dy * dy)); 
        
        minheap.emplace(distance, index); 
        index++; 
    }

    for (int i = 0; i < k; i++) {
        results.push_back(points[minheap.top().second]);
        std::cout << "index: " << minheap.top().second << std::endl; 
        minheap.pop(); 
    }

    return results; 
 
}

int main() {

    std::vector<std::vector<int>> points = {{0,2}, {2,2}}; int k = 1; // {0, 2}
    std::vector<std::vector<int>> results = kClosest(points, k); 

    std::cout << "results: " << std::endl; 
    for (auto point : results) {
        std::cout << "point: " << point[0] << ", " << point[1] << std::endl; 
    }

}