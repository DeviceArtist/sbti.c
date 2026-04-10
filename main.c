#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define NUM_QUESTIONS 31
#define MAX_CHOICE_LEN 100
#define MAX_PERSONALITY_LEN 50
#define MAX_DESCRIPTION_LEN 200

// 题目结构体
typedef struct {
    char question[200];
    char choices[3][MAX_CHOICE_LEN];
    // 每个选项对应的人格倾向权重
    int weights[3][8]; // 8种人格类型的权重
} Question;

// 人格类型结构体
typedef struct {
    char name[MAX_PERSONALITY_LEN];
    char description[MAX_DESCRIPTION_LEN];
} Personality;

// 完整31道题目初始化函数
void init_questions(Question *questions) {
    // ==================== 正经心理题 (第1-10题) ====================
    strcpy(questions[0].question, "我在不同人面前会表现出不一样的自己");
    strcpy(questions[0].choices[0], "认同");
    strcpy(questions[0].choices[1], "中立");
    strcpy(questions[0].choices[2], "不认同");
    
    strcpy(questions[1].question, "我在感情里经常担心被对方抛弃");
    strcpy(questions[1].choices[0], "认同");
    strcpy(questions[1].choices[1], "中立");
    strcpy(questions[1].choices[2], "不认同");
    
    strcpy(questions[2].question, "我经常觉得自己在浪费时间");
    strcpy(questions[2].choices[0], "认同");
    strcpy(questions[2].choices[1], "中立");
    strcpy(questions[2].choices[2], "不认同");
    
    strcpy(questions[3].question, "我总觉得别人在背后议论我");
    strcpy(questions[3].choices[0], "认同");
    strcpy(questions[3].choices[1], "中立");
    strcpy(questions[3].choices[2], "不认同");
    
    strcpy(questions[4].question, "我很难拒绝别人的请求");
    strcpy(questions[4].choices[0], "认同");
    strcpy(questions[4].choices[1], "中立");
    strcpy(questions[4].choices[2], "不认同");
    
    strcpy(questions[5].question, "我经常后悔自己做过的决定");
    strcpy(questions[5].choices[0], "认同");
    strcpy(questions[5].choices[1], "中立");
    strcpy(questions[5].choices[2], "不认同");
    
    strcpy(questions[6].question, "我更喜欢独处而非社交");
    strcpy(questions[6].choices[0], "认同");
    strcpy(questions[6].choices[1], "中立");
    strcpy(questions[6].choices[2], "不认同");
    
    strcpy(questions[7].question, "我对未来感到迷茫和焦虑");
    strcpy(questions[7].choices[0], "认同");
    strcpy(questions[7].choices[1], "中立");
    strcpy(questions[7].choices[2], "不认同");
    
    strcpy(questions[8].question, "我很在意别人对我的评价");
    strcpy(questions[8].choices[0], "认同");
    strcpy(questions[8].choices[1], "中立");
    strcpy(questions[8].choices[2], "不认同");
    
    strcpy(questions[9].question, "我经常觉得自己不够好");
    strcpy(questions[9].choices[0], "认同");
    strcpy(questions[9].choices[1], "中立");
    strcpy(questions[9].choices[2], "不认同");
    
    // ==================== 抽象无厘头题 (第11-20题) ====================
    strcpy(questions[10].question, "如果你的人生是一款游戏,它的难度是?");
    strcpy(questions[10].choices[0], "简单模式");
    strcpy(questions[10].choices[1], "普通模式");
    strcpy(questions[10].choices[2], "地狱模式");
    
    strcpy(questions[11].question, "你觉得自己更像哪种动物?");
    strcpy(questions[11].choices[0], "猫");
    strcpy(questions[11].choices[1], "狗");
    strcpy(questions[11].choices[2], "熊猫");
    
    strcpy(questions[12].question, "你最希望拥有哪种超能力?");
    strcpy(questions[12].choices[0], "读心术");
    strcpy(questions[12].choices[1], "瞬间移动");
    strcpy(questions[12].choices[2], "长生不老");
    
    strcpy(questions[13].question, "如果能回到过去,你最想改变什么?");
    strcpy(questions[13].choices[0], "童年经历");
    strcpy(questions[13].choices[1], "学业选择");
    strcpy(questions[13].choices[2], "什么都不改变");
    
    strcpy(questions[14].question, "你觉得灵魂是什么颜色的?");
    strcpy(questions[14].choices[0], "黑色");
    strcpy(questions[14].choices[1], "白色");
    strcpy(questions[14].choices[2], "彩色");
    
    strcpy(questions[15].question, "你认为宇宙的终极答案是?");
    strcpy(questions[15].choices[0], "啥也不是");
    strcpy(questions[15].choices[1], "爱");
    strcpy(questions[15].choices[2], "我不知道");
    
    strcpy(questions[16].question, "你更愿意和哪种外星人交朋友?");
    strcpy(questions[16].choices[0], "科技发达型");
    strcpy(questions[16].choices[1], "魔法奇幻型");
    strcpy(questions[16].choices[2], "可爱治愈型");
    
    strcpy(questions[17].question, "如果可以选择,你想成为哪种食物?");
    strcpy(questions[17].choices[0], "火锅");
    strcpy(questions[17].choices[1], "冰淇淋");
    strcpy(questions[17].choices[2], "泡面");
    
    strcpy(questions[18].question, "你觉得时间是什么形状的?");
    strcpy(questions[18].choices[0], "直线");
    strcpy(questions[18].choices[1], "圆圈");
    strcpy(questions[18].choices[2], "混乱的毛线球");
    
    strcpy(questions[19].question, "你相信平行宇宙的存在吗?");
    strcpy(questions[19].choices[0], "相信");
    strcpy(questions[19].choices[1], "半信半疑");
    strcpy(questions[19].choices[2], "不相信");
    
    // ==================== 生活魔幻题 (第21-31题) ====================
    strcpy(questions[20].question, "早上起床发现自己变成了异性,你会?");
    strcpy(questions[20].choices[0], "先自拍发朋友圈");
    strcpy(questions[20].choices[1], "赶紧去医院");
    strcpy(questions[20].choices[2], "继续睡觉装不知道");
    
    strcpy(questions[21].question, "你因便秘坐在马桶上长达30分钟,此时你会怎么做?");
    strcpy(questions[21].choices[0], "再坐30分钟");
    strcpy(questions[21].choices[1], "拍屁股骂'死屁股快拉'");
    strcpy(questions[21].choices[2], "用开塞露");
    
    strcpy(questions[22].question, "老板突然给你涨薪50%,你会觉得?");
    strcpy(questions[22].choices[0], "老板肯定有阴谋");
    strcpy(questions[22].choices[1], "终于得到认可了");
    strcpy(questions[22].choices[2], "先领了再说");
    
    strcpy(questions[23].question, "如果你的手机突然开始说话,你会?");
    strcpy(questions[23].choices[0], "和它聊天");
    strcpy(questions[23].choices[1], "吓得扔掉手机");
    strcpy(questions[23].choices[2], "拿去维修");
    
    strcpy(questions[24].question, "你在电梯里放了个屁,你会?");
    strcpy(questions[24].choices[0], "假装没事发生");
    strcpy(questions[24].choices[1], "主动承认并道歉");
    strcpy(questions[24].choices[2], "偷偷观察别人的反应");
    
    strcpy(questions[25].question, "你中了500万彩票,你会?");
    strcpy(questions[25].choices[0], "立刻辞职环游世界");
    strcpy(questions[25].choices[1], "继续工作保持低调");
    strcpy(questions[25].choices[2], "用来投资和理财");
    
    strcpy(questions[26].question, "你发现你的伴侣出轨了,你会?");
    strcpy(questions[26].choices[0], "立刻分手");
    strcpy(questions[26].choices[1], "试图挽回");
    strcpy(questions[26].choices[2], "假装不知道");
    
    strcpy(questions[27].question, "你在餐厅吃到头发,你会?");
    strcpy(questions[27].choices[0], "要求退款并投诉");
    strcpy(questions[27].choices[1], "默默挑出来继续吃");
    strcpy(questions[27].choices[2], "拍照发朋友圈吐槽");
    
    strcpy(questions[28].question, "你忘记了重要纪念日,你会?");
    strcpy(questions[28].choices[0], "立刻道歉并准备惊喜");
    strcpy(questions[28].choices[1], "找借口蒙混过关");
    strcpy(questions[28].choices[2], "假装不知道这个纪念日");
    
    strcpy(questions[29].question, "你被朋友欺骗了,你会?");
    strcpy(questions[29].choices[0], "绝交不再联系");
    strcpy(questions[29].choices[1], "要求解释并原谅");
    strcpy(questions[29].choices[2], "默默记在心里不再信任");
    
    strcpy(questions[30].question, "你最想删除哪段记忆?");
    strcpy(questions[30].choices[0], "尴尬的社交经历");
    strcpy(questions[30].choices[1], "失败的感情经历");
    strcpy(questions[30].choices[2], "痛苦的童年记忆");
}

// 初始化人格类型
void init_personalities(Personality *personalities) {
    strcpy(personalities[0].name, "死者(DEAD)");
    strcpy(personalities[0].description, "看透一切的无欲无求者,对什么都'没兴趣',灵魂状态介于存在与不存在之间。");
    
    strcpy(personalities[1].name, "无所谓人(OJBK)");
    strcpy(personalities[1].description, "统治哲学级的'都行'态度,'帝王不会在意脚下的尘埃是该往左飘还是往右飘'。");
    
    strcpy(personalities[2].name, "自我攻击者(IMSB)");
    strcpy(personalities[2].description, "内心住着'冲啊!'和'我是个sb'两个战士,永远在自我拉扯。");
    
    strcpy(personalities[3].name, "伪人(FAKE)");
    strcpy(personalities[3].description, "社交面具切换比手机输入法还快,摘下面具后'什么也没有'。");
    
    strcpy(personalities[4].name, "狗屎人(SHIT)");
    strcpy(personalities[4].description, "愤世嫉俗但会默默收拾烂摊子,'这世界就是一坨狗屎'。");
    
    strcpy(personalities[5].name, "吗喽(MALO)");
    strcpy(personalities[5].description, "每天在工位上爬来爬去。人生是个副本,而我只是一只猴。吗喽的命也是命,主打一个活着就行。");
    
    strcpy(personalities[6].name, "尤物(YOUWU)");
    strcpy(personalities[6].description, "现在出门都自带BGM了,进入房间时灯光自动调暗以节能。谁懂啊家人们!");
    
    strcpy(personalities[7].name, "工具人(GONGJU)");
    strcpy(personalities[7].description, "24小时待机,随叫随到,主打一个任劳任怨,工具人的自我修养拉满。");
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
    int tie_indices[8]; // 最多8种人格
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
    Personality personalities[8];
    init_questions(questions);
    init_personalities(personalities);
    
    // 初始化得分数组
    int scores[8] = {0};
    
    // 显示欢迎信息
    printf("欢迎使用SBTI人格测试!\n");
    printf("------------------------\n");
    printf("请回答以下31个问题,每个问题选择1-3:\n");
    printf("1-认同, 2-中立, 3-不认同\n");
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
        for (int j = 0; j < 8; j++) {
            scores[j] += questions[i].weights[choice-1][j];
        }
        
        printf("\n");
    }
    
    // 计算匹配的人格
    int result_index = calculate_personality(scores, 8);
    
    // 显示结果
    printf("------------------------\n");
    printf("您的SBTI人格类型是: %s\n", personalities[result_index].name);
    printf("人格描述: %s\n", personalities[result_index].description);
    printf("------------------------\n");
    printf("感谢使用SBTI人格测试!\n");
    
    return 0;
}