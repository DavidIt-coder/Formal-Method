#include <vector>

/*
接口约定：
- 每个unsigned char的值均为0到3。
  最低位为1表示req为真，次低位为1表示ack为真。
  例如，0表示两者均假，1表示只有req，2表示只有ack，3表示两者均真。
- 轨迹先执行prefix一次，随后无限重复loop；保证loop非空。
- F ack包括当前位置，因此同一状态中req和ack同时为真时，该请求已经得到响应。
- 只有轨迹中每一次req最终都能遇到某个ack时才返回true。
- 函数不得定义main，不得进行标准输入输出；
  评分程序将使用 C++17 标准编译并直接调用该函数。
*/

bool holdsResponse(
    const std::vector<unsigned char>& prefix,
    const std::vector<unsigned char>& loop) {
    // 1.loop中存在ack -> true
    for (unsigned char state : loop) {
        if (state & 2) {
            return true;
        }
    }
    // 2.loop中不存在ack，但有req -> false
    for (unsigned char state : loop) {
        if (state & 1) {
            return false;
        }
    }
    // 3.loop中不存在ack，也不存在req -> 检查prefix
    bool req_pending = false;
    for (unsigned char state : prefix) {
        if (state & 1) {
            req_pending = true;
        }
        if (state & 2) {
            req_pending = false;
        }
    }
    return !req_pending;
}