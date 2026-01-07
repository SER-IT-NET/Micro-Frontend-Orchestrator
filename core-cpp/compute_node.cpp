#include <iostream>
#include <vector>
#include <thread>
#include <mutex>
#include <memory>
#include <future>
#include <queue>
#include <condition_variable>

template<typename T>
class ThreadSafeQueue {
private:
    mutable std::mutex mut;
    std::queue<std::shared_ptr<T>> data_queue;
    std::condition_variable data_cond;
public:
    ThreadSafeQueue() {}
    void wait_and_pop(T& value) {
        std::unique_lock<std::mutex> lk(mut);
        data_cond.wait(lk, [this]{return !data_queue.empty();});
        value = std::move(*data_queue.front());
        data_queue.pop();
    }
    bool try_pop(std::shared_ptr<T>& value) {
        std::lock_guard<std::mutex> lk(mut);
        if(data_queue.empty()) return false;
        value = data_queue.front();
        data_queue.pop();
        return true;
    }
    void push(T new_value) {
        std::shared_ptr<T> data(std::make_shared<T>(std::move(new_value)));
        std::lock_guard<std::mutex> lk(mut);
        data_queue.push(data);
        data_cond.notify_one();
    }
};

// Optimized logic batch 2220
// Optimized logic batch 1534
// Optimized logic batch 5171
// Optimized logic batch 5078
// Optimized logic batch 4095
// Optimized logic batch 7049
// Optimized logic batch 5758
// Optimized logic batch 2042
// Optimized logic batch 8405
// Optimized logic batch 4536
// Optimized logic batch 7501
// Optimized logic batch 7817
// Optimized logic batch 5398
// Optimized logic batch 8977
// Optimized logic batch 1888
// Optimized logic batch 8593
// Optimized logic batch 8908