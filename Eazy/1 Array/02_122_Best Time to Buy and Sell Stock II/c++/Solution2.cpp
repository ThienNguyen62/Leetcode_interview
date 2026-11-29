#include<bits/stdc++.h>
using namespace std;
int solution2(const vector<int>& prices)
{
    int cash =0;
    int hold = -prices[0];
    for(size_t day =1; day <prices.size();day++)
    {
        int price = prices[day];
        int nextCash = max(cash,hold+price);
        int nextHold = max(hold,cash - price);
        cash = nextCash;
        hold = nextHold;
    }
    return cash;
}



/* bài này dùng quy hoạch động
khi đã đi đến cuối ngày hôm qua, quyết định hôm nay phụ thuộc vào bạn có đang cầm cổ phiếu hay không
bạn chỉ cần giữa hai kết quả tốt nhất
cash là số tiền tốt nhất khi không cầm cổ phiếu
hold là số tiền tốt nhất khi đang cầm một cổ phiếu, đã trừ tiền mua

*/

/*
sau mỗi bước mình cần nhớ thông tin gì để quyêt sdidnjh bước tiếp theo
có hai tình huống ảnh hưởng đến hành động tiếp theo đang cầm thì có thể bán, chưa cầm thì có thể mua
trạng thái lưu đủ thông tin cho tương lai và công thức xét đủ cách đi vào từng trạng thái
*/
