#include <chrono>
#include <memory>
#include <functional>

#include "rclcpp/rclcpp.hpp"
#include "example_interfaces/srv/add_two_ints.hpp"

using namespace std::chrono_literals;

/*
 * TODO: Create a Class named 'AddTwoIntsClient' that inherits from rclcpp::Node.
 * Requirements:
 * 1. The constructor should name the node "add_two_ints_client".
 * 2. Create a client for service "add_two_ints" using example_interfaces::srv::AddTwoInts.
 * 3. Implement send_request(int64_t a, int64_t b) method that:
 *    - Waits for the service (1 second timeout)
 *    - Sends an async request
 *    - Returns the future
 */

class AddTwoIntsClient : public rclcpp::Node
{
public:
    AddTwoIntsClient()
        : Node("add_two_ints_client")
    {
        // TODO: Create the client here
    }

    // TODO: Implement send_request method
    // std::shared_future<std::shared_ptr<example_interfaces::srv::AddTwoInts::Response>>
    // send_request(int64_t a, int64_t b)

private:
    rclcpp::Client<example_interfaces::srv::AddTwoInts>::SharedPtr client_;
};

int main(int argc, char *argv[])
{
    rclcpp::init(argc, argv);

    auto client_node = std::make_shared<AddTwoIntsClient>();

    // TODO:
    // 1. Send a request with a=41 and b=1
    // 2. Wait for the result using rclcpp::spin_until_future_complete
    // 3. Log: "Result: 41 + 1 = 42"

    rclcpp::shutdown();
    return 0;
}
