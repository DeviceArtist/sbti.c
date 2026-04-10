#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define NUM_QUESTIONS 31
#define MAX_CHOICE_LEN 100
#define MAX_PERSONALITY_LEN 50
#define MAX_DESCRIPTION_LEN 200
#define NUM_PERSONALITIES 8

// 人格类型枚举
typedef enum {
    DEAD,      // 死者
    OJBK,      // 无所谓人
    IMSB,      // 自我攻击者
    FAKE,      // 伪人
    SHIT,      // 狗屎人
    MALO,      // 吗喽
    YOUWU,     // 尤物
    GONGJU     // 工具人
} PersonalityType;

// 题目结构体
typedef struct {
    char question[200];
    char choices[3][MAX_CHOICE_LEN];
    // 每个选项对应的人格权重（顺序：DEAD, OJBK, IMSB, FAKE, SHIT, MALO, YOUWU, GONGJU）
    int weights[3][NUM_PERSONALITIES];
} Question;

// 人格类型结构体
typedef struct {
    char name[MAX_PERSONALITY_LEN];
    char description[MAX_DESCRIPTION_LEN];
} Personality;

// 初始化题目和权重
void init_questions(Question *questions) {
    // ==================== 正经心理题 (第1-10题) ====================
    // 第1题：我在不同人面前会表现出不一样的自己
    strcpy(questions[0].question, "我在不同人面前会表现出不一样的自己");
    strcpy(questions[0].choices[0], "认同");
    strcpy(questions[0].choices[1], "中立");
    strcpy(questions[0].choices[2], "不认同");
    // 权重配置：认同->伪人+2，中立->吗喽+1，不认同->死者+2
    int q1_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 2, 0, 0, 0, 0},   // 认同
        {0, 0, 0, 0, 0, 1, 0, 0},   // 中立
        {2, 0, 0, 0, 0, 0, 0, 0}    // 不认同
    };
    memcpy(questions[0].weights, q1_weights, sizeof(q1_weights));

    // 第2题：我在感情里经常担心被对方抛弃
    strcpy(questions[1].question, "我在感情里经常担心被对方抛弃");
    strcpy(questions[1].choices[0], "认同");
    strcpy(questions[1].choices[1], "中立");
    strcpy(questions[1].choices[2], "不认同");
    // 权重配置：认同->自我攻击者+2，中立->吗喽+1，不认同->无所谓人+2
    int q2_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 2, 0, 0, 0, 0, 0},   // 认同
        {0, 0, 0, 0, 0, 1, 0, 0},   // 中立
        {0, 2, 0, 0, 0, 0, 0, 0}    // 不认同
    };
    memcpy(questions[1].weights, q2_weights, sizeof(q2_weights));

    // 第3题：我经常觉得自己在浪费时间
    strcpy(questions[2].question, "我经常觉得自己在浪费时间");
    strcpy(questions[2].choices[0], "认同");
    strcpy(questions[2].choices[1], "中立");
    strcpy(questions[2].choices[2], "不认同");
    // 权重配置：认同->自我攻击者+2，中立->无所谓人+1，不认同->死者+2
    int q3_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 2, 0, 0, 0, 0, 0},   // 认同
        {0, 1, 0, 0, 0, 0, 0, 0},   // 中立
        {2, 0, 0, 0, 0, 0, 0, 0}    // 不认同
    };
    memcpy(questions[2].weights, q3_weights, sizeof(q3_weights));

    // 第4题：我总觉得别人在背后议论我
    strcpy(questions[3].question, "我总觉得别人在背后议论我");
    strcpy(questions[3].choices[0], "认同");
    strcpy(questions[3].choices[1], "中立");
    strcpy(questions[3].choices[2], "不认同");
    // 权重配置：认同->自我攻击者+2，中立->吗喽+1，不认同->尤物+2
    int q4_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 2, 0, 0, 0, 0, 0},   // 认同
        {0, 0, 0, 0, 0, 1, 0, 0},   // 中立
        {0, 0, 0, 0, 0, 0, 2, 0}    // 不认同
    };
    memcpy(questions[3].weights, q4_weights, sizeof(q4_weights));

    // 第5题：我很难拒绝别人的请求
    strcpy(questions[4].question, "我很难拒绝别人的请求");
    strcpy(questions[4].choices[0], "认同");
    strcpy(questions[4].choices[1], "中立");
    strcpy(questions[4].choices[2], "不认同");
    // 权重配置：认同->工具人+2，中立->伪人+1，不认同->狗屎人+2
    int q5_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 0, 0, 0, 2},   // 认同
        {0, 0, 0, 1, 0, 0, 0, 0},   // 中立
        {0, 0, 0, 0, 2, 0, 0, 0}    // 不认同
    };
    memcpy(questions[4].weights, q5_weights, sizeof(q5_weights));

    // 第6题：我经常后悔自己做过的决定
    strcpy(questions[5].question, "我经常后悔自己做过的决定");
    strcpy(questions[5].choices[0], "认同");
    strcpy(questions[5].choices[1], "中立");
    strcpy(questions[5].choices[2], "不认同");
    // 权重配置：认同->自我攻击者+2，中立->吗喽+1，不认同->死者+2
    int q6_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 2, 0, 0, 0, 0, 0},   // 认同
        {0, 0, 0, 0, 0, 1, 0, 0},   // 中立
        {2, 0, 0, 0, 0, 0, 0, 0}    // 不认同
    };
    memcpy(questions[5].weights, q6_weights, sizeof(q6_weights));

    // 第7题：我更喜欢独处而非社交
    strcpy(questions[6].question, "我更喜欢独处而非社交");
    strcpy(questions[6].choices[0], "认同");
    strcpy(questions[6].choices[1], "中立");
    strcpy(questions[6].choices[2], "不认同");
    // 权重配置：认同->死者+2，中立->无所谓人+1，不认同->伪人+2
    int q7_weights[3][NUM_PERSONALITIES] = {
        {2, 0, 0, 0, 0, 0, 0, 0},   // 认同
        {0, 1, 0, 0, 0, 0, 0, 0},   // 中立
        {0, 0, 0, 2, 0, 0, 0, 0}    // 不认同
    };
    memcpy(questions[6].weights, q7_weights, sizeof(q7_weights));

    // 第8题：我对未来感到迷茫和焦虑
    strcpy(questions[7].question, "我对未来感到迷茫和焦虑");
    strcpy(questions[7].choices[0], "认同");
    strcpy(questions[7].choices[1], "中立");
    strcpy(questions[7].choices[2], "不认同");
    // 权重配置：认同->狗屎人+2，中立->自我攻击者+1，不认同->死者+2
    int q8_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 2, 0, 0, 0},   // 认同
        {0, 0, 1, 0, 0, 0, 0, 0},   // 中立
        {2, 0, 0, 0, 0, 0, 0, 0}    // 不认同
    };
    memcpy(questions[7].weights, q8_weights, sizeof(q8_weights));

    // 第9题：我很在意别人对我的评价
    strcpy(questions[8].question, "我很在意别人对我的评价");
    strcpy(questions[8].choices[0], "认同");
    strcpy(questions[8].choices[1], "中立");
    strcpy(questions[8].choices[2], "不认同");
    // 权重配置：认同->自我攻击者+2，中立->伪人+1，不认同->死者+2
    int q9_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 2, 0, 0, 0, 0, 0},   // 认同
        {0, 0, 0, 1, 0, 0, 0, 0},   // 中立
        {2, 0, 0, 0, 0, 0, 0, 0}    // 不认同
    };
    memcpy(questions[8].weights, q9_weights, sizeof(q9_weights));

    // 第10题：我经常觉得自己不够好
    strcpy(questions[9].question, "我经常觉得自己不够好");
    strcpy(questions[9].choices[0], "认同");
    strcpy(questions[9].choices[1], "中立");
    strcpy(questions[9].choices[2], "不认同");
    // 权重配置：认同->自我攻击者+2，中立->吗喽+1，不认同->尤物+2
    int q10_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 2, 0, 0, 0, 0, 0},   // 认同
        {0, 0, 0, 0, 0, 1, 0, 0},   // 中立
        {0, 0, 0, 0, 0, 0, 2, 0}    // 不认同
    };
    memcpy(questions[9].weights, q10_weights, sizeof(q10_weights));

    // ==================== 抽象无厘头题 (第11-20题) ====================
    // 第11题：如果你的人生是一款游戏，它的难度是?
    strcpy(questions[10].question, "如果你的人生是一款游戏，它的难度是?");
    strcpy(questions[10].choices[0], "简单模式");
    strcpy(questions[10].choices[1], "普通模式");
    strcpy(questions[10].choices[2], "地狱模式");
    // 权重配置：简单->尤物+2，普通->无所谓人+1，地狱->狗屎人+2
    int q11_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 0, 0, 2, 0},   // 简单模式
        {0, 1, 0, 0, 0, 0, 0, 0},   // 普通模式
        {0, 0, 0, 0, 2, 0, 0, 0}    // 地狱模式
    };
    memcpy(questions[10].weights, q11_weights, sizeof(q11_weights));

    // 第12题：你觉得自己更像哪种动物?
    strcpy(questions[11].question, "你觉得自己更像哪种动物?");
    strcpy(questions[11].choices[0], "猫");
    strcpy(questions[11].choices[1], "狗");
    strcpy(questions[11].choices[2], "熊猫");
    // 权重配置：猫->死者+2，狗->工具人+1，熊猫->吗喽+2
    int q12_weights[3][NUM_PERSONALITIES] = {
        {2, 0, 0, 0, 0, 0, 0, 0},   // 猫
        {0, 0, 0, 0, 0, 0, 0, 1},   // 狗
        {0, 0, 0, 0, 0, 2, 0, 0}    // 熊猫
    };
    memcpy(questions[11].weights, q12_weights, sizeof(q12_weights));

    // 第13题：你最希望拥有哪种超能力?
    strcpy(questions[12].question, "你最希望拥有哪种超能力?");
    strcpy(questions[12].choices[0], "读心术");
    strcpy(questions[12].choices[1], "瞬间移动");
    strcpy(questions[12].choices[2], "长生不老");
    // 权重配置：读心术->伪人+2，瞬间移动->无所谓人+1，长生不老->死者+2
    int q13_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 2, 0, 0, 0, 0},   // 读心术
        {0, 1, 0, 0, 0, 0, 0, 0},   // 瞬间移动
        {2, 0, 0, 0, 0, 0, 0, 0}    // 长生不老
    };
    memcpy(questions[12].weights, q13_weights, sizeof(q13_weights));

    // 第14题：如果能回到过去，你最想改变什么?
    strcpy(questions[13].question, "如果能回到过去，你最想改变什么?");
    strcpy(questions[13].choices[0], "童年经历");
    strcpy(questions[13].choices[1], "学业选择");
    strcpy(questions[13].choices[2], "什么都不改变");
    // 权重配置：童年->自我攻击者+2，学业->工具人+1，什么都不改变->死者+2
    int q14_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 2, 0, 0, 0, 0, 0},   // 童年经历
        {0, 0, 0, 0, 0, 0, 0, 1},   // 学业选择
        {2, 0, 0, 0, 0, 0, 0, 0}    // 什么都不改变
    };
    memcpy(questions[13].weights, q14_weights, sizeof(q14_weights));

    // 第15题：你觉得灵魂是什么颜色的?
    strcpy(questions[14].question, "你觉得灵魂是什么颜色的?");
    strcpy(questions[14].choices[0], "黑色");
    strcpy(questions[14].choices[1], "白色");
    strcpy(questions[14].choices[2], "彩色");
    // 权重配置：黑色->狗屎人+2，白色->死者+1，彩色->尤物+2
    int q15_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 2, 0, 0, 0},   // 黑色
        {1, 0, 0, 0, 0, 0, 0, 0},   // 白色
        {0, 0, 0, 0, 0, 0, 2, 0}    // 彩色
    };
    memcpy(questions[14].weights, q15_weights, sizeof(q15_weights));

    // 第16题：你认为宇宙的终极答案是?
    strcpy(questions[15].question, "你认为宇宙的终极答案是?");
    strcpy(questions[15].choices[0], "42");
    strcpy(questions[15].choices[1], "爱");
    strcpy(questions[15].choices[2], "我不知道");
    // 权重配置：42->无所谓人+2，爱->多情者+1（此处映射为尤物），我不知道->死者+2
    int q16_weights[3][NUM_PERSONALITIES] = {
        {0, 2, 0, 0, 0, 0, 0, 0},   // 42
        {0, 0, 0, 0, 0, 0, 1, 0},   // 爱
        {2, 0, 0, 0, 0, 0, 0, 0}    // 我不知道
    };
    memcpy(questions[15].weights, q16_weights, sizeof(q16_weights));

    // 第17题：你更愿意和哪种外星人交朋友?
    strcpy(questions[16].question, "你更愿意和哪种外星人交朋友?");
    strcpy(questions[16].choices[0], "科技发达型");
    strcpy(questions[16].choices[1], "魔法奇幻型");
    strcpy(questions[16].choices[2], "可爱治愈型");
    // 权重配置：科技->思考者+1（映射为无所谓人），魔法->尤物+2，可爱->吗喽+2
    int q17_weights[3][NUM_PERSONALITIES] = {
        {0, 1, 0, 0, 0, 0, 0, 0},   // 科技发达型
        {0, 0, 0, 0, 0, 0, 2, 0},   // 魔法奇幻型
        {0, 0, 0, 0, 0, 2, 0, 0}    // 可爱治愈型
    };
    memcpy(questions[16].weights, q17_weights, sizeof(q17_weights));

    // 第18题：如果可以选择，你想成为哪种食物?
    strcpy(questions[17].question, "如果可以选择，你想成为哪种食物?");
    strcpy(questions[17].choices[0], "火锅");
    strcpy(questions[17].choices[1], "冰淇淋");
    strcpy(questions[17].choices[2], "泡面");
    // 权重配置：火锅->伪人+2，冰淇淋->尤物+1，泡面->工具人+2
    int q18_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 2, 0, 0, 0, 0},   // 火锅
        {0, 0, 0, 0, 0, 0, 1, 0},   // 冰淇淋
        {0, 0, 0, 0, 0, 0, 0, 2}    // 泡面
    };
    memcpy(questions[17].weights, q18_weights, sizeof(q18_weights));

    // 第19题：你觉得时间是什么形状的?
    strcpy(questions[18].question, "你觉得时间是什么形状的?");
    strcpy(questions[18].choices[0], "直线");
    strcpy(questions[18].choices[1], "圆圈");
    strcpy(questions[18].choices[2], "混乱的毛线球");
    // 权重配置：直线->工具人+2，圆圈->死者+1，毛线球->自我攻击者+2
    int q19_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 0, 0, 0, 2},   // 直线
        {1, 0, 0, 0, 0, 0, 0, 0},   // 圆圈
        {0, 0, 2, 0, 0, 0, 0, 0}    // 混乱的毛线球
    };
    memcpy(questions[18].weights, q19_weights, sizeof(q19_weights));

    // 第20题：你相信平行宇宙的存在吗?
    strcpy(questions[19].question, "你相信平行宇宙的存在吗?");
    strcpy(questions[19].choices[0], "相信");
    strcpy(questions[19].choices[1], "半信半疑");
    strcpy(questions[19].choices[2], "不相信");
    // 权重配置：相信->尤物+2，半信半疑->无所谓人+1，不相信->死者+2
    int q20_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 0, 0, 2, 0},   // 相信
        {0, 1, 0, 0, 0, 0, 0, 0},   // 半信半疑
        {2, 0, 0, 0, 0, 0, 0, 0}    // 不相信
    };
    memcpy(questions[19].weights, q20_weights, sizeof(q20_weights));

    // ==================== 生活魔幻题 (第21-31题) ====================
    // 第21题：早上起床发现自己变成了异性，你会?
    strcpy(questions[20].question, "早上起床发现自己变成了异性，你会?");
    strcpy(questions[20].choices[0], "先自拍发朋友圈");
    strcpy(questions[20].choices[1], "赶紧去医院");
    strcpy(questions[20].choices[2], "继续睡觉装不知道");
    // 权重配置：自拍->尤物+2，医院->工具人+1，睡觉->死者+2
    int q21_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 0, 0, 2, 0},   // 先自拍发朋友圈
        {0, 0, 0, 0, 0, 0, 0, 1},   // 赶紧去医院
        {2, 0, 0, 0, 0, 0, 0, 0}    // 继续睡觉装不知道
    };
    memcpy(questions[20].weights, q21_weights, sizeof(q21_weights));

    // 第22题：你因便秘坐在马桶上长达30分钟，此时你更像?
    strcpy(questions[21].question, "你因便秘坐在马桶上长达30分钟，此时你会怎么做?");
    strcpy(questions[21].choices[0], "再坐30分钟");
    strcpy(questions[21].choices[1], "拍屁股骂'死屁股快拉'");
    strcpy(questions[21].choices[2], "用开塞露");
    // 权重配置：再坐->死者+2，骂人->狗屎人+2，开塞露->工具人+1
    int q22_weights[3][NUM_PERSONALITIES] = {
        {2, 0, 0, 0, 0, 0, 0, 0},   // 再坐30分钟
        {0, 0, 0, 0, 2, 0, 0, 0},   // 拍屁股骂'死屁股快拉'
        {0, 0, 0, 0, 0, 0, 0, 1}    // 用开塞露
    };
    memcpy(questions[21].weights, q22_weights, sizeof(q22_weights));

    // 第23题：老板突然给你涨薪50%，你会觉得?
    strcpy(questions[22].question, "老板突然给你涨薪50%，你会觉得?");
    strcpy(questions[22].choices[0], "老板肯定有阴谋");
    strcpy(questions[22].choices[1], "终于得到认可了");
    strcpy(questions[22].choices[2], "先领了再说");
    // 权重配置：阴谋->自我攻击者+2，认可->工具人+1，先领->无所谓人+2
    int q23_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 2, 0, 0, 0, 0, 0},   // 老板肯定有阴谋
        {0, 0, 0, 0, 0, 0, 0, 1},   // 终于得到认可了
        {0, 2, 0, 0, 0, 0, 0, 0}    // 先领了再说
    };
    memcpy(questions[22].weights, q23_weights, sizeof(q23_weights));

    // 第24题：如果你的手机突然开始说话，你会?
    strcpy(questions[23].question, "如果你的手机突然开始说话，你会?");
    strcpy(questions[23].choices[0], "和它聊天");
    strcpy(questions[23].choices[1], "吓得扔掉手机");
    strcpy(questions[23].choices[2], "拿去维修");
    // 权重配置：聊天->尤物+2，扔掉->自我攻击者+2，维修->工具人+1
    int q24_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 0, 0, 2, 0},   // 和它聊天
        {0, 0, 2, 0, 0, 0, 0, 0},   // 吓得扔掉手机
        {0, 0, 0, 0, 0, 0, 0, 1}    // 拿去维修
    };
    memcpy(questions[23].weights, q24_weights, sizeof(q24_weights));

    // 第25题：你在电梯里放了个屁，你会?
    strcpy(questions[24].question, "你在电梯里放了个屁，你会?");
    strcpy(questions[24].choices[0], "假装没事发生");
    strcpy(questions[24].choices[1], "主动承认并道歉");
    strcpy(questions[24].choices[2], "偷偷观察别人的反应");
    // 权重配置：假装->伪人+2，承认->工具人+1，观察->自我攻击者+2
    int q25_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 2, 0, 0, 0, 0},   // 假装没事发生
        {0, 0, 0, 0, 0, 0, 0, 1},   // 主动承认并道歉
        {0, 0, 2, 0, 0, 0, 0, 0}    // 偷偷观察别人的反应
    };
    memcpy(questions[24].weights, q25_weights, sizeof(q25_weights));

    // 第26题：你中了500万彩票，你会?
    strcpy(questions[25].question, "你中了500万彩票，你会?");
    strcpy(questions[25].choices[0], "立刻辞职环游世界");
    strcpy(questions[25].choices[1], "继续工作保持低调");
    strcpy(questions[25].choices[2], "用来投资和理财");
    // 权重配置：辞职->尤物+2，继续工作->工具人+1，投资->无所谓人+2
    int q26_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 0, 0, 2, 0},   // 立刻辞职环游世界
        {0, 0, 0, 0, 0, 0, 0, 1},   // 继续工作保持低调
        {0, 2, 0, 0, 0, 0, 0, 0}    // 用来投资和理财
    };
    memcpy(questions[25].weights, q26_weights, sizeof(q26_weights));

    // 第27题：你发现你的伴侣出轨了，你会?
    strcpy(questions[26].question, "你发现你的伴侣出轨了，你会?");
    strcpy(questions[26].choices[0], "立刻分手");
    strcpy(questions[26].choices[1], "试图挽回");
    strcpy(questions[26].choices[2], "假装不知道");
    // 权重配置：分手->狗屎人+2，挽回->自我攻击者+2，假装->伪人+1
    int q27_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 2, 0, 0, 0},   // 立刻分手
        {0, 0, 2, 0, 0, 0, 0, 0},   // 试图挽回
        {0, 0, 0, 1, 0, 0, 0, 0}    // 假装不知道
    };
    memcpy(questions[26].weights, q27_weights, sizeof(q27_weights));

    // 第28题：你在餐厅吃到头发，你会?
    strcpy(questions[27].question, "你在餐厅吃到头发，你会?");
    strcpy(questions[27].choices[0], "要求退款并投诉");
    strcpy(questions[27].choices[1], "默默挑出来继续吃");
    strcpy(questions[27].choices[2], "拍照发朋友圈吐槽");
    // 权重配置：投诉->狗屎人+2，默默吃->死者+1，吐槽->尤物+2
    int q28_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 2, 0, 0, 0},   // 要求退款并投诉
        {1, 0, 0, 0, 0, 0, 0, 0},   // 默默挑出来继续吃
        {0, 0, 0, 0, 0, 0, 2, 0}    // 拍照发朋友圈吐槽
    };
    memcpy(questions[27].weights, q28_weights, sizeof(q28_weights));

    // 第29题：你忘记了重要纪念日，你会?
    strcpy(questions[28].question, "你忘记了重要纪念日，你会?");
    strcpy(questions[28].choices[0], "立刻道歉并准备惊喜");
    strcpy(questions[28].choices[1], "找借口蒙混过关");
    strcpy(questions[28].choices[2], "假装不知道这个纪念日");
    // 权重配置：道歉->工具人+2，借口->伪人+1，假装->死者+2
    int q29_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 0, 0, 0, 2},   // 立刻道歉并准备惊喜
        {0, 0, 0, 1, 0, 0, 0, 0},   // 找借口蒙混过关
        {2, 0, 0, 0, 0, 0, 0, 0}    // 假装不知道这个纪念日
    };
    memcpy(questions[28].weights, q29_weights, sizeof(q29_weights));

    // 第30题：你被朋友欺骗了，你会?
    strcpy(questions[29].question, "你被朋友欺骗了，你会?");
    strcpy(questions[29].choices[0], "绝交不再联系");
    strcpy(questions[29].choices[1], "要求解释并原谅");
    strcpy(questions[29].choices[2], "默默记在心里不再信任");
    // 权重配置：绝交->狗屎人+2，原谅->工具人+1，默默记->自我攻击者+2
    int q30_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 0, 0, 2, 0, 0, 0},   // 绝交不再联系
        {0, 0, 0, 0, 0, 0, 0, 1},   // 要求解释并原谅
        {0, 0, 2, 0, 0, 0, 0, 0}    // 默默记在心里不再信任
    };
    memcpy(questions[29].weights, q30_weights, sizeof(q30_weights));

    // 第31题：你最想删除哪段记忆?
    strcpy(questions[30].question, "你最想删除哪段记忆?");
    strcpy(questions[30].choices[0], "尴尬的社交经历");
    strcpy(questions[30].choices[1], "失败的感情经历");
    strcpy(questions[30].choices[2], "痛苦的童年记忆");
    // 权重配置：尴尬->自我攻击者+2，感情->狗屎人+1，童年->死者+2
    int q31_weights[3][NUM_PERSONALITIES] = {
        {0, 0, 2, 0, 0, 0, 0, 0},   // 尴尬的社交经历
        {0, 0, 0, 0, 1, 0, 0, 0},   // 失败的感情经历
        {2, 0, 0, 0, 0, 0, 0, 0}    // 痛苦的童年记忆
    };
    memcpy(questions[30].weights, q31_weights, sizeof(q31_weights));
}

// 初始化人格类型
void init_personalities(Personality *personalities) {
    strcpy(personalities[DEAD].name, "死者(DEAD)");
    strcpy(personalities[DEAD].description, "看透一切的无欲无求者,对什么都'没兴趣',灵魂状态介于存在与不存在之间。");
    
    strcpy(personalities[OJBK].name, "无所谓人(OJBK)");
    strcpy(personalities[OJBK].description, "统治哲学级的'都行'态度,'帝王不会在意脚下的尘埃是该往左飘还是往右飘'。");
    
    strcpy(personalities[IMSB].name, "自我攻击者(IMSB)");
    strcpy(personalities[IMSB].description, "内心住着'冲啊!'和'我是个sb'两个战士,永远在自我拉扯。");
    
    strcpy(personalities[FAKE].name, "伪人(FAKE)");
    strcpy(personalities[FAKE].description, "社交面具切换比手机输入法还快,摘下面具后'什么也没有'。");
    
    strcpy(personalities[SHIT].name, "狗屎人(SHIT)");
    strcpy(personalities[SHIT].description, "愤世嫉俗但会默默收拾烂摊子,'这世界就是一坨狗屎'。");
    
    strcpy(personalities[MALO].name, "吗喽(MALO)");
    strcpy(personalities[MALO].description, "每天在工位上爬来爬去。人生是个副本,而我只是一只猴。吗喽的命也是命,主打一个活着就行。");
    
    strcpy(personalities[YOUWU].name, "尤物(YOUWU)");
    strcpy(personalities[YOUWU].description, "现在出门都自带BGM了,进入房间时灯光自动调暗以节能。谁懂啊家人们!");
    
    strcpy(personalities[GONGJU].name, "工具人(GONGJU)");
    strcpy(personalities[GONGJU].description, "24小时待机,随叫随到,主打一个任劳任怨,工具人的自我修养拉满。");
}

// 计算并返回匹配的人格类型索引
int calculate_personality(int *scores, int num_personalities) {
    int max_score = -1;
    int max_index = 0;
    
    // 找到最高分的人格
    for (int i = 0; i < num_personalities; i++) {
        if (scores[i] > max_score) {
            max_score = scores[i];
            max_index = i;
        }
    }
    
    // 处理同分情况：随机选择一个
    int tie_count = 0;
    int tie_indices[NUM_PERSONALITIES];
    for (int i = 0; i < num_personalities; i++) {
        if (scores[i] == max_score) {
            tie_indices[tie_count++] = i;
        }
    }
    
    if (tie_count > 1) {
        // 随机选择一个同分的人格
        srand(time(NULL));
        max_index = tie_indices[rand() % tie_count];
    }
    
    return max_index;
}

int main() {
    // 初始化题目和人格
    Question questions[NUM_QUESTIONS];
    Personality personalities[NUM_PERSONALITIES];
    init_questions(questions);
    init_personalities(personalities);
    
    // 初始化得分数组
    int scores[NUM_PERSONALITIES] = {0};
    
    // 显示欢迎信息
    printf("欢迎使用SBTI人格测试!\n");
    printf("------------------------\n");
    printf("请回答以下31个问题,每个问题选择1-3:\n");
    printf("1-第一个选项, 2-第二个选项, 3-第三个选项\n");
    printf("------------------------\n\n");
    
    // 处理用户输入
    for (int i = 0; i < NUM_QUESTIONS; i++) {
        printf("第%d题: %s\n", i+1, questions[i].question);
        printf("1. %s\n2. %s\n3. %s\n", questions[i].choices[0], questions[i].choices[1], questions[i].choices[2]);
        
        int choice;
        do {
            printf("请输入您的选择(1-3): ");
            scanf("%d", &choice);
            getchar(); // 清除输入缓冲区的换行符
            
            if (choice < 1 || choice > 3) {
                printf("无效输入,请重新输入1-3之间的数字!\n");
            }
        } while (choice < 1 || choice > 3);
        
        // 更新得分
        for (int j = 0; j < NUM_PERSONALITIES; j++) {
            scores[j] += questions[i].weights[choice-1][j];
        }
        
        printf("\n");
    }
    
    // 计算匹配的人格
    int result_index = calculate_personality(scores, NUM_PERSONALITIES);
    
    // 显示结果
    printf("------------------------\n");
    printf("您的SBTI人格类型是: %s\n", personalities[result_index].name);
    printf("人格描述: %s\n", personalities[result_index].description);
    printf("------------------------\n");
    printf("感谢使用SBTI人格测试!\n");
    
    return 0;
}