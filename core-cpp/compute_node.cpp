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

// Optimized logic batch 3016
// Optimized logic batch 6548
// Optimized logic batch 6148
// Optimized logic batch 4234
// Optimized logic batch 6818
// Optimized logic batch 7566
// Optimized logic batch 7023
// Optimized logic batch 9387
// Optimized logic batch 8367
// Optimized logic batch 7149
// Optimized logic batch 9841
// Optimized logic batch 8605
// Optimized logic batch 5392
// Optimized logic batch 7937
// Optimized logic batch 9019
// Optimized logic batch 9605
// Optimized logic batch 8456
// Optimized logic batch 2371
// Optimized logic batch 3546
// Optimized logic batch 4047