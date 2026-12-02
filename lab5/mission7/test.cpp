#include <iostream>
#include <vector>
#include "lab5_solution.cpp"

bool holdsResponse(
    const std::vector<unsigned char>& prefix,
    const std::vector<unsigned char>& loop);

int main() {
    std::cout << std::boolalpha;
    //任务6的五条固定轨迹
    std::cout << "\n5.7.3:\n";
    std::cout << "A: " << holdsResponse({}, {0}) << '\n';
    std::cout << "B: " << holdsResponse({1}, {0, 2}) << '\n';
    std::cout << "C: " << holdsResponse({1}, {0}) << '\n';
    std::cout << "D: " << holdsResponse({}, {1, 0, 2}) << '\n';
    std::cout << "E: " << holdsResponse({}, {1, 0}) << '\n';

    return 0;
}

/*
ltl2tgba -B 'G(req -> F ack)' | autfilt --accept-word='cycle{!req&!ack}' -c
ltl2tgba -B 'G(req -> F ack)' | autfilt --accept-word='req&!ack;cycle{!req&!ack;!req&ack}' -c
ltl2tgba -B 'G(req -> F ack)' | autfilt --accept-word='req&!ack;cycle{!req&!ack}' -c
ltl2tgba -B 'G(req -> F ack)' | autfilt --accept-word='cycle{req&!ack;!req&!ack;!req&ack}' -c
ltl2tgba -B 'G(req -> F ack)' | autfilt --accept-word='cycle{req&!ack;!req&!ack}' -c
*/