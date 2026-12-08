#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
struct player
{
    int time;
    int money;
    int power;
    int level;
    char name[512];
};

struct playerhp
{
    int player;
    int monsterlife;
    int playermax;
    int champions;
};

struct playermoney
{
    int usd;
    int dead;
};

struct playermoney money[1]={
    {1000,0},
};

struct bag
{
    const char *name;
    int numbers;
    int signal;
    int need;
};

struct bag bags[8]={
    {"15HPMedecine",0,1,100},
    {"50HPMedecine",0,2,350},
    {"Steak",0,3,300},
    {"sugar",0,4,250},
    {"Iron Clothe",0,5,2000},
    {"Titanum Clothe",0,6,5000},
    {"Master Sword",0,7,10000},
    {"Champions 2021",0,8,15900},
};


struct playerhp hp[1]={
    {100,1,100,0},
};


struct save
{
    int USD;
};

struct work
{
    const char *name;
    int done;
};

struct status
{
    const char *name;
    int done;
};

struct status statuss[3]={
    {"TenKM_PA",0},
    {"TenKM_PB",0},
    {"TenKM_PC",0},
};

struct save saved[3]={
    {0},
    {0},
    {0},
};

struct work works[4]={
    {"Forest Training",0},
    {"Team Training  ",0},
    {"10KM Training  ",0}, 
    {"Cook Training  ",0},
};

void player_heal()       //治疗系统
{  
    int heal_round=0,real_heal,choose_heal;
    for (heal_round=0;heal_round<=1000;heal_round++)
    {
        sleep (1);
    printf ("===========HEAL===========\n");
    printf ("Your HP: %d\n",hp[0].player);
    printf ("You want to heal or not?  1 is yes, 2 is not\n");
    scanf ("%d",&real_heal);
    switch (real_heal)
    {
    case 1:
        printf ("There are 2 different medicines.\n");
        printf ("==========================================================\n");
        printf ("|  100 dollars for 15 HP  | OR |  350 dollars for 50 HP  |\n");       
        printf ("==========================================================\n");
        printf ("Which one you want to buy? 1 or 2\n");
        if (hp[0].player>=100)
        {
            printf ("\033[31m You have 100 HP now.\033[0m\n");
            printf ("You can choose type other numbers to abandon.\n");
        }
        scanf ("%d",&choose_heal);
        if (choose_heal==1)
        {
            if (money[0].usd>=100)
            {
                sleep (1);
            printf ("Finished.\n");
            hp[0].player=hp[0].player+15;
            money[0].usd=money[0].usd-100;
            printf ("Now you have %d dollars.\n",money[0].usd);
            break;
            }
            else 
            {
                printf ("You have no enough money. Check your money please.\n");
                break;
            }
        }
        else if (choose_heal==2)
        {
            if (money[0].usd>=350)
            {
                sleep (1);
            printf ("Finished.\n");
            hp[0].player=hp[0].player+50;
            money[0].usd=money[0].usd-350;
            if (hp[0].player>=hp[0].playermax)
            {
                hp[0].player=hp[0].playermax;
            }
            printf ("Now you have %d dollars and %d Hp.\n",money[0].usd,hp[0].player);
            break;
            }
            else 
            {
                printf ("You have no enough money. Check your money please.\n");
                break;
            }
        }
        break;
    case 2:
        printf ("Ok, healing over..\n");
        return;
    default:
    printf ("Please type 1 or 2\n");
        break;
    }
    }
}



void restart_work()         //重置任务系统
{
    int RW,re;
    for (RW=0;RW<100;RW++)
    {
    sleep (1);
    printf ("============RESTART============\n");
    printf ("You chose to restart\n");
    printf ("Which one do you want to restart? Or you want to restart all?\n");
    printf ("1=Work[1]\n2=Work[2]\n3=Work[3]\n4=Work[4]\n5=ALL\n6=Abandon\n");
    scanf ("%d",&re);
    switch (re)
    {
    case 1:
    works[0].done=0;
    printf ("====================================================\n");
    printf ("OK, the work[%d] have been restarted. Thank for your using.\n",re);
    printf ("====================================================\n");
        break;
    case 2:
    works[1].done=0;
    printf ("====================================================\n");
    printf ("OK, the work[%d] have been restarted. Thank for your using.\n",re);
    printf ("====================================================\n");
        break;
    case 3:
    works[2].done=0;
    printf ("====================================================\n");
    printf ("OK, the work[%d] have been restarted. Thank for your using.\n",re);
    printf ("====================================================\n");
        break;
    case 4:
    works[3].done=0;
    printf ("====================================================\n");
    printf ("OK, the work[%d] have been restarted. Thank for your using.\n",re);
    printf ("====================================================\n");
        break;
    case 5:
    works[0].done=0;
    works[1].done=0;
    works[2].done=0;
    works[3].done=0;
    printf ("====================================================\n");
    printf ("OK, all the works have been restarted. Thank for your using.\n");
    printf ("====================================================\n");
        break;
    case 6:
    return;
    default:
    printf ("Please check your number, choose 1-6.\n");
    break;
    }
}
}
//printf ("Congratulation!Because you have the sword, so you successfully kill the monster!!\n");
                //monster=0;

void usebag()
{
    int wantthing,use_bag_number,check_bag_time;
    for (check_bag_time=1;check_bag_time<=100000;check_bag_time++)
    {
        printf ("----BAG----\n");
        for (use_bag_number=0;use_bag_number<8;use_bag_number++)
        {
            if (bags[use_bag_number].numbers>=1)
            {
                printf ("|\n");
                printf ("|  '%s'=%d  Signal=%d\n",bags[use_bag_number].name,bags[use_bag_number].numbers,bags[use_bag_number].signal-1);
                printf ("|\n");
            }
        }
        printf ("Type signal to use. -1=Exit\n");
        scanf ("%d",&wantthing);
        switch (wantthing)
        {
        case -1:
            return;
        case 0:
            if (bags[wantthing].numbers<1)
            {
                printf ("No enough thing.\n");
                continue;
            }
            else
            {
                printf ("Useing....\n");
                sleep (1);
                printf ("Use 15HPMedecine, HP+15.\n");
                bags[wantthing].numbers=bags[wantthing].numbers-1;
                hp[0].player=hp[0].player+15;
                continue;
            }
        case 1:
            if (bags[wantthing].numbers<1)
            {
                printf ("No enough thing.\n");
                continue;
            }
            else
            {
                printf ("Useing....\n");
                sleep (1);
                printf ("Use 50HPMedecine, HP+50.\n");
                bags[wantthing].numbers=bags[wantthing].numbers-1;
                hp[0].player=hp[0].player+50;
                continue;
            }
        case 2:
            if (bags[wantthing].numbers<1)
            {
                printf ("No enough thing.\n");
                continue;
            }
            else
            {
                printf ("Useing....\n");
                sleep (1);
                printf ("Use Steak, HP+30.\n");
                bags[wantthing].numbers=bags[wantthing].numbers-1;
                hp[0].player=hp[0].player+30;
                continue;
            }
        case 3:
            if (bags[wantthing].numbers<1)
            {
                printf ("No enough thing.\n");
                continue;
            }
            else
            {
                printf ("Useing....\n");
                sleep (1);
                printf ("Use Sugar, HP+25.\n");
                bags[wantthing].numbers=bags[wantthing].numbers-1;
                hp[0].player=hp[0].player+25;
                continue;
            }
        case 4:
            if (bags[wantthing].numbers<1)
            {
                printf ("No enough thing.\n");
                continue;
            }
            else
            {
                printf ("Useing....\n");
                sleep (1);
                printf ("Use Iron Clothe, HP Max+10.\n");
                bags[wantthing].numbers=bags[wantthing].numbers-1;
                hp[0].playermax=hp[0].playermax+10;
                hp[0].player=hp[0].player+10;
                continue;
            }
        case 5:
            if (bags[wantthing].numbers<1)
            {
                printf ("No enough thing.\n");
                continue;
            }
            else
            {
                printf ("Useing....\n");
                sleep (1);
                printf ("Use Titanum Clothe, HP Max+25.\n");
                bags[wantthing].numbers=bags[wantthing].numbers-1;
                hp[0].player=hp[0].player+25;
                hp[0].playermax=hp[0].playermax+25;
                continue;
            }
        case 6:
            if (bags[wantthing].numbers<1)
            {
                printf ("No enough thing.\n");
                continue;
            }
            else
            {
                printf ("Useing....\n");
                sleep (1);
                printf ("Use Master Sword, HP+40, HP Max+40.\n");
                bags[wantthing].numbers=bags[wantthing].numbers-1;
                hp[0].player=hp[0].player+40;
                hp[0].playermax=hp[0].playermax+40;
                continue;
            }
        case 7:
            if (bags[wantthing].numbers<1)
            {
                printf ("No enough thing.\n");
                continue;
            }
            else
            {
                printf ("Useing....\n");
                sleep (1);
                printf ("\033[1;33mChamipons!\033[0m\n");
                sleep (1);
                printf ("Use Champions 2021, HP+50, HP Max+50. \n");
                bags[wantthing].numbers=bags[wantthing].numbers-1;
                hp[0].player=hp[0].player+50;
                hp[0].playermax=hp[0].playermax+50;
                hp[0].champions=1;
                continue;
            }
        default:
            printf ("Wrong Number...\n");
            break;
        }
    }
    
}

void showbag()           //背包系统
{
    int bag_number;       //数组顺序
    int bag_types=0;        //判断背包到底有没有东西
    int bag_do;             //是否对背包操作
    int bag_time;        //背包翻查次数
    for (bag_time=1;bag_time<=10000000;bag_time++)
    {
        sleep (1);
        printf ("Here is your bag.\n");
        printf ("================BAG================\n\n");
        printf ("|  money==%d\n",money[0].usd);
        for (bag_number=0;bag_number<8;bag_number++)
        {
            if (bags[bag_number].numbers>=1)
            {
                printf ("|  '%s' *%d   Signal==%d.\n",bags[bag_number].name,bags[bag_number].numbers,bags[bag_number].signal-1);
                bag_types=bag_types+1;
            }
        }
        if (bag_types<=0)
        {
            printf ("|  \033[31mNothing in your bag.\033[0m\n");
        }
        printf ("\n===================================\n");
        printf ("1=Use something 2=Exit\n");
        scanf ("%d",&bag_do);
        switch (bag_do)
            {
                case 1:
                    usebag();
                    break;
                case 2:
                    printf ("Back to main table....\n");
                    sleep (2);
                    return;
                default :
                    printf ("Type 1 or 2.\n");
                    break;
            }
    }
}




void Fight_monster()          //任务一：怪物作战系统
{
    int monster_hp=1000;
    int fight_time,fight_round;
    printf ("You have the sword, now you fighting with the monster! \n");
    sleep (1);
    printf ("Take care of the QTE!\n");
    sleep (1);
    for (fight_time=0;fight_time<=1000;fight_time++)
    {
        int check_fight_simple_qte=rand() % 10;
        int check_fight_mid_qte=rand() % 100;
        int check_fight_hard_qte=rand() % 21000+1000;
        int check_case;
        sleep (1);
        fight_round=fight_time+1;
        int result_qte=0;
        int random_fight_qte=rand() % 100;
        if (monster_hp<=0)
        {
            printf ("Congratulation! You successfully killed the monster!!\n");
            hp[0].monsterlife=0;
            fight_time=fight_time+1000;
            return;
        }
        if (hp[0].player<=0)
        {
            printf ("You died.\n");
            return;
        }
        if (random_fight_qte>=0&&random_fight_qte<=49)
        {
            check_case=0;
        }
        else if (random_fight_qte>=50&&random_fight_qte<=85)
        {
            check_case=1;
        }
        else
        {
            check_case=2;
        }
        printf ("==========Round %d===========\n",fight_round);
        printf ("Your HP: %d  Monster HP: %d\n",hp[0].player,monster_hp);
        switch (check_case)
        {
        case 0:
            printf ("Skill Check! Type %d to continue.\n",check_fight_simple_qte);
            scanf ("%d",&result_qte);
            if (result_qte==check_fight_simple_qte)
            {
                printf ("Good! Monster HP-100!\n");
                monster_hp=monster_hp-100;
                continue;
            }
            else
            {
                printf ("Skill Check lose!! \033[31m HP-10\033[0m\n");
                hp[0].player=hp[0].player-10;
                continue;
            }
            break;
        case 1:
            printf ("Skill Check! Type %d to continue.\n",check_fight_mid_qte);
            scanf ("%d",&result_qte);
            if (result_qte==check_fight_mid_qte)
            {
                printf ("Good! Monster HP-150!\n");
                monster_hp=monster_hp-150;
                continue;
            }
            else
            {
                printf ("Skill Check lose!! \033[31m HP-20\033[0m\n");
                hp[0].player=hp[0].player-20;
                continue;
            }
            break;
        case 2:
            printf ("Hard Skill Check! Type %d to continue.\n",check_fight_hard_qte);
            scanf ("%d",&result_qte);
            if (result_qte==check_fight_hard_qte)
            {
                printf ("Excellent! Monster HP-200!\n");
                monster_hp=monster_hp-200;
                continue;
            }
            else
            {
                printf ("Skill Check lose!! \033[31m HP-55\033[0m\n");
                hp[0].player=hp[0].player-55;
                continue;
            }
            break;
        default:
            break;
        }
    }
}

void Forest_Training()      //游戏1，解救皇后。正确顺序是312.要先拿到剑然后杀死怪物才能解救皇后，直接走2会一直打回
{
    if (works[0].done==1)
    {
        printf ("You finished this work today, try to do other works~~\n");
        return;
    }
    works[0].done=1;
    hp[0].monsterlife=1;
    int R,sword=0,Road,FA=0,Queen=0,FC=0;   //保证重走会被打回
    printf ("====================FOREST TRAINING====================\n");
    sleep (1);
    printf ("You are stuck at the forest, but the king hope you can defeat this forest and find the queen as soon as you can!\n\n");
    sleep (1);
    printf ("There are three different roads and a monster in one of them\n\n");
    sleep (1);
    printf ("You should get the sword which at one of forests to kill the monster.\n");
    sleep (1);
    printf ("1 is Road 1. 2 is Road 2. 3 is Road 3.\n");
    for (R=0;R<1500;R++)
    {
        printf ("=======================================================\n");
        printf ("Choose the road which you want to go!\n");
        scanf ("%d",&Road);
        switch (Road)
        {
        case 1:
               if (FA==1)
        {
            printf ("You finished here, please go to other road.\n");
            break;
        }
            printf ("You chose the road 1.\n");     //怪物路线
            sleep (1);
            printf ("You meet the monster!!!\n");
            if (sword==1)
            {
                Fight_monster();
                if (hp[0].player<=0)
                {
                    printf ("You died. Please try again later...\n");
                    hp[0].player=-1;
                    works[0].done=0;
                    return;
                }
            }
            else
            {
                sleep (1);
                printf ("Oh no, you have no weapon, you are killed by monster.\n");
                works[0].done=0;
                hp[0].player=-1;
                return;
            }
            FA=1;
            break;
        case 2:
            printf ("You chose the road 2.\n");  //皇后路线，可以反复走
            sleep (1);
            printf ("Oh! The queen is at here!\n");
            if (sword==1&&hp[0].monsterlife==0)
            {
                printf ("Congratulation! You saved the queen!!\n");
                sleep (1);
                Queen=1;
                R=R+1500;
                printf ("FINISH WORK 1! money+1000, power+10, level+1!\n");
            }
            else if (sword==0&&hp[0].monsterlife==1)
            {
                printf ("The monster still live! You can't save the queen until the monster is killed!\n");
            }
            else if (sword==1&&hp[0].monsterlife==1)
            {
                printf ("The monster still live! You can't save the queen until the monster is killed!\n");
                printf ("You have the sword, try to find the monster!\n");
            }
            break;
        case 3:
                if (FC==1)   //剑路线
        {
            printf ("You finished here, please go to other road.\n");
            break;
        }
            printf ("WOW!!THIS IS THE SWORD!!\n");
            sword=1;
            printf ("Now you have the sword, try to save the queen!\n\n");
            sleep (1);
            FC=1;
            break;
        default:
        printf ("Please choose 1-3.\n");
            break;
        }
    }
    
}

void Team_Training()   //游戏二，队伍训练。队友实时扣血，选择自己拉谁，拉起三个队友获胜，任意一个死亡就输了
{
        if (works[1].done==1)
    {
        printf ("You finished this work today, try to do other works~~\n");
        return;
    }
    works[1].done=1;
    sleep (1);
    int TT,TA=50,TB=50,TC=50,TD=75,save;
    printf ("====================TEAM TRAiNING====================\n");
    printf ("Game Start!!\n");
    for (TT=0;TT<1000;TT++)
    {
        sleep (1);
        printf ("\n-----------Round %d-----------\n",TT+1);
        printf ("Teammate A HP=%d\nTeammate B HP=%d\nTeammate C HP=%d\nTeammate D HP=%d\n",TA,TB,TC,TD);
        printf ("Which one you want to save??A=1,B=2,C=3,D=4\n");
        scanf ("%d",&save);
        switch (save)
        {
          case 1:
            TA=TA+25;
            break;
          case 2:
            TB=TB+25;   //给队友恢复
            break;
          case 3:
            TC=TC+25;
            break;
          case 4:
            TD=TD+25;
            break;
          default:
            printf ("Choose 1-4!\n");
            break;
        }


            if (TA<100)   //给队友扣血
        {
            TA=TA-10;
        }
        else if (TA>=100)
        {
            TA=100;
        }


            if (TB<100)
        {
            TB=TB-10;
        }
        else if (TB>=100)
        {
            TB=100;
        }


            if (TC<100)
        {
            TC=TC-10;
        }
        else if (TC>=100) //锁定救回来的队友
        {
            TC=100;
        }

        if (TD<100)
        {
            TD=TD-10;
        }
        else if (TD>=100) //锁定救回来的队友
        {
            TD=100;
        }


        if (TA<=0||TB<=0||TC<=0||TD<=0)
        {
            sleep (3);
            printf ("Oh no!! Your teammate died! Game Over...\n");
            works[1].done=0;
            return;
        }

        if (TA==100&&TB==100&&TC==100&&TD==100)
        {
            printf ("Congratulation! You finished the Team Training!\n");
            sleep (1);
            printf ("Finish Team Training! Money+1000,Power+10,Level+1,Sugar+1.\n");
            bags[3].numbers=bags[3].numbers+1;
            return;
        }
    }
}

void TenTrain_PA()    //游戏三的问题A，遇到敌人要不要跑,statuss用于判断当前状况
{
    int F,L;
    statuss[0].done=0;
    sleep (1);
    printf ("========!========\n");
    printf ("Problem!!\n");
    sleep (2);
    printf ("You meet enemy at the road! Then you should choose your decision to face them or run away!\n");
    printf ("1--Run Away\n2--Fight!\n");
    scanf ("%d",&F);
    sleep (1);
    if (F==1)
    {
        printf ("You chose running away.\n");
        sleep (1);
        printf ("Good! You finally run away! Distance + 800m!\n");
        L=0;
    }
    else if (F==2)
    {
        printf ("You chose fight!\n");
        sleep (1);
        printf ("Oh shit, the enemy too much!\n");
        sleep (1);
        printf ("Hush,hush,hush.....\n");
        sleep (1);
        printf ("You killed one of enemies!");
        printf ("Oh shit, more and more enemy is coming!!\n");
        sleep (1);
        printf ("......\n");
        sleep (1);
        printf ("............\n");
        sleep (1);
        printf (".........\n");
        sleep (1);
        printf ("......\n");
        sleep (1);
        printf ("Ashamed, you are died because the enemy too much.\n");
        L=1;
    }
    else
    {
        printf ("You chose a wrong one. As a people's ability, you chose to run.\n");
        L=0;
    }

    if (L==1)
            {
                printf ("Oh no, you are died. Please try again later.\n");
                works[2].done=0;
                statuss[0].done=2;
                return;
            }
            if (L==0)
            {
                statuss[0].done=1;
                printf ("Successfully! You run away and your distance + 800m!\n");
                sleep (3);
            }
}

void TenKM_PB()      //十公里训练问题2,钱包0用于记录距离增减，钱包1用于记录真钱增减
{
    statuss[1].done=0;
    saved[0].USD=0;
    int C,food;
    sleep (2);
    printf ("========!========\n");
    printf ("There are some children without food at the side of the road.\n");
    sleep (1);
    printf ("Whether you do for them? \n");
    printf ("Type 1 to give foods for them, but you may lose some distance.\n");
    printf ("Type 2 to run away, don't talk any more with them.\n");
    scanf ("%d",&C);
    if (C==1)
    {
        printf ("You chose 'Give foods for them'.\n");
        sleep (1);
        printf ("Which food you want to give for them?\n");
        sleep (1);
        printf ("1 is hamberger, most expensive.\n2 is vegetable, cheap.\n3 is water, definitely free but it can not be the real foods for children.\n ");
        scanf ("%d",&food);
        if (food==1)
        {
            saved[0].USD=saved[0].USD-1000;
            printf ("You gave hamberger for them!\nMoney -100\n");
            saved[1].USD=saved[1].USD-100;
            sleep (1);
            printf ("They called their parents coming.\n");
            sleep (2);
            printf ("Congratulation! Because you saved their children's life, their parents paid 400 dollars for you.\n");
            saved[1].USD=saved[1].USD+400;
        }
        else if (food==2)
        {
            saved[0].USD=saved[0].USD-200;
            printf ("You gave vegetables for them!\nMoney -10\n");
            saved[1].USD=saved[1].USD-10;
            sleep (2);
            printf ("You take them to a restauruant. They have a rest and the great boss give you 50 dollars.\n");
            saved[1].USD=saved[1].USD+50;
        }
        else if (food==3)
        {
            printf ("You only give some water for them.\n");
            sleep (1);
            printf ("Nothing happened.\n");
        }
        else
        {
            printf ("You may not want to give them any more. You deceived them.\n");
            sleep (1);
            printf ("They are died. Because you are the final one people who met them, many people think you are the murderer who killed them. You have to stop a little time and you lose 1500 dollars to solve this problem.\n");
            saved[1].USD=saved[1].USD-1500;
            saved[0].USD=saved[0].USD-2000;
        }
        return;
    }
    else if (C==2)
    {
        printf ("You chose run away.\n");
        printf ("Their parents found them, Nothing happened.\n");
        saved[0].USD=saved[0].USD+100;
        return;
    }
}

void TenKM_PC()              //十公里训练问题C，statuss用于记录距离。saved2记录钱包
{
    statuss[2].done=0;
    int Ch,i;
    sleep (1);
    printf ("========!========\n");
    printf ("There are two different road to choose, maybe you can finish the train with less distance.\n");
    sleep (1);
    for (i=0;i<1000;i++)
    {
        printf ("Which one do you like best?\nChoose 1 or 2.\n");
        printf ("============================\n");
        sleep (1);
        scanf ("%d",&Ch);
        if (Ch==1)
        {
            printf ("You chose road 1.\n");
            sleep (1);
            printf ("This a short road to the final point. Distance +500!\n");
            statuss[2].done=500+statuss[2].done;
            i=i+1000;
        }
        else if (Ch==2)
        {
            printf ("You chose road 2.\n");
            sleep (1);
            printf ("This is a road which have many shops and markets. So you get 750 dollars.\n");
            saved[2].USD=saved[2].USD+750;
            i=i+1000;
        }
        else
        {
            printf ("Wrong road. Please choose 1 or 2.\n");
        }
    }
    return;
}

void TenKM_Training()     //十公里训练，玩家按1开跑，路上会遇到麻烦，要选择正确选项解决麻烦
{
    int go;
    int d;
    printf ("======================10KM TRAINING========================\n");
    printf ("Welcome 10KM Training! Type '1' to continue!\n");
    scanf (" %d",&go);
    if (go==1)
    {
      for (d=0;d<10000;d+=200)
    {
        sleep (1);
        int n=rand() % 201;
        printf ("------------------\n");
        printf ("Now you finish %dm\n",d);
        if (n==4)
        {
            TenTrain_PA();
            if (statuss[0].done==1)   //问题A触发器
            {
                d=d+800;
                printf ("Now your distance is %dm.\n",d);
                sleep (2);
            }
            if (statuss[0].done==2)
            {
                printf ("You are died in the enemy's hand. Please try again later.\n");
                return;
            }
        }
        else if (n==19||n==134||n==123||n==34||n==27)
        {
            TenKM_PB();
            d=d+saved[0].USD;
            sleep (2);
            printf("============\n");
            printf ("Now your distance is %dm.\n",d);
            printf("============\n");
            sleep (2);
        }
        else if (n==139||n==21||n==18)
        {
            TenKM_PC();
            d=d+statuss[2].done;
            sleep (2);
            printf ("Now your distance is %dm.\n",d);
        }
    }
    
    }
    else
    {
        printf ("Please type 1 to continue.\n");
        return;
    }
    if (d>=10000)
    {
        sleep (1);
        printf ("Congratulation! You finished 10KM Training!!\n");
        sleep (1);
        printf ("Finish 10KM Training! Money+1000,Power+10,Level+1\n");
        works[2].done=1;
    }
}

struct CTP
{
    const char *location;
    int done;
    int where;
    int place;
};

struct CTP CTPs[1]={
    {"Central Square",0,0,0},
};

struct CTPA
{
    int cow;
    int meat;
    int steak;
};

struct CTPA CTPAs[1]={
    {0,0,0},
};


void location()               //烹饪训练地址前往系统
{
    int inn;
    for (inn=0;inn<1000;inn++)
    {
    sleep (1);
    printf ("==================================================\n");
    printf ("Now of your location is %s.\n",CTPs[0].location);
    printf ("0 is central square.\n1 is cattle farm.\n2 is slaughterhouse.\n3 is kicthen.\n4 is over.\n\n");
    if (CTPAs[0].cow==1||CTPAs[0].meat==1||CTPAs[0].steak==1)
    {
        printf ("====================================\n");
        if (CTPAs[0].cow==1)
    {
        printf ("|  You finished the cattle farm.   |\n");
    }
    if (CTPAs[0].meat==1)
    {
        printf ("|  You have the meet.              |\n");
    }
    if (CTPAs[0].steak==1)
    {
        printf ("|  You have the steak.             |\n");
    }
    printf ("====================================\n");
    }
    
    printf ("\nWhere you what to go?\n");
    printf ("==================================================\n");
    scanf ("%d",&CTPs[0].where);
    switch (CTPs[0].where)
    {
    case 0:
        sleep (1);
        printf ("Going to Central Square....\n");
        sleep (2);
        CTPs[0].location="Central Square";
        CTPs[0].place=0;
        printf ("Central Square Arrived.\n");
        break;
    case 1:
        sleep (1);
        printf ("Going to Cattle Farm....\n");
        sleep (2);
        CTPs[0].location="Cattle Farm";
        CTPs[0].place=1;
        printf ("Cattle Farm Arrived.\n");
        break;
    case 2:
        sleep (1);
        printf ("Going to Slaughterhouse....\n");
        sleep (2);
        CTPs[0].location="Slaughterhouse";
        CTPs[0].place=2;
        printf ("Slaughterhouse Arrived.\n");
        break;
    case 3:
        sleep (1);
        printf ("Going to Kitchen....\n");
        sleep (2);
        CTPs[0].location="Kitchen";
        CTPs[0].place=3;
        printf ("Kitchen Arrived.\n");
        break;
    case 4:
        inn=inn+1000;
        break;
    default:
        printf ("Please choose 0-4.\n");
        return;
    }
    inn=inn+1000;
}
}

void COOK_TRAINING_A()           //烹饪训练A，做牛排，要完成喂奶牛并且分解牛肉，最后把牛肉放进锅炉，在烤制过程中随机出现QTE，输入正确数字以继续否则失败任务重来
{
    int loc;
    printf ("In this way you should cook a steak.\n");
    sleep (2);
    printf ("===================STEAK===========================================================\n");
    printf ("First, go feed the cows at the cattle farm. Then take the beef apart at the slaughterhouse to get a steak.\nOnce you've got it, throw the steak in the oven and bake it until it's golden.\nFinally you should go back central square.\n");
    for (loc=0;loc<1000;loc++)        
    {
        location();
        if (CTPs[0].place==0&&CTPAs[0].cow==1&&CTPAs[0].meat==1&&CTPAs[0].steak==1)      //来到广场交差任务
        {
            sleep (2);
            printf ("Checking...\n");
            sleep (2);
            printf ("Congratulation!\n");
            printf ("Finish Cook Training! Money+1000,Power+10,Level+1\n");
            works[3].done=1;
            bags[2].numbers=bags[2].numbers+1;
            return;
        }
        else if (CTPs[0].place==0)       //未完成所有任务时来到广场
        {
            printf ("Here is Central Square. Beautiful place, you feel very good, but you should finish the work now....\n");
        }


        if (CTPs[0].place==2&&CTPAs[0].meat==0)      //首次来到屠宰场，完成任务获得肉
        {
            sleep (2);
            printf ("Okay, start to take the beef....\n");
            int beef_time;
            for (beef_time=0;beef_time<100;beef_time+=10)
            {
                sleep (1);
                printf ("Take the beef.....%d\n",beef_time);
            }
            if (beef_time==100)
            {
                CTPAs[0].meat=1;
                printf ("Yeah! You get the beef.\n");
                continue;
            }
        }
        else if (CTPs[0].place==2&&CTPAs[0].meat==1)       //已经完成屠宰场时返回
        {
            printf ("You have the beef, please you go to other place.\n");
            sleep (2);
            continue;
        }



        if (CTPs[0].place==3&&CTPAs[0].steak==0&&CTPAs[0].meat==1)     //携带肉时来到厨房
        {
            sleep (2);
            printf ("Now start to cook steak.\n");
            int Time_steak=0;
            for (Time_steak=0;Time_steak<=100;Time_steak+=5)
            {
                sleep (1);
                printf ("Cooking.....%d\n\n",Time_steak);
                int Cook_Time_Steak=rand() % 101;
                if (Time_steak==100)
                {
                    sleep (2);
                    printf ("Steak Finished!!\n");
                    CTPAs[0].steak=1;
                    continue;
                }
                if (Cook_Time_Steak<=20||Cook_Time_Steak>=90)
                {
                    int Random_QTE=rand() % 101;
                    int QTE;
                    if (Random_QTE>=0&&Random_QTE<=34)
                    {
                        printf ("====================QTE====================\n");       //制作牛排，三种QTE随机刷新
                        printf ("Please type 1 to finish Skill Check.\n");
                        scanf ("%d",&QTE);
                        if (QTE==1)
                        {
                            printf ("Good Skill Check.\n");
                            continue;
                        }
                        else
                        {
                            sleep (1);
                            Time_steak=Time_steak-20;
                            printf ("Skill Check LOSE!!\n");
                        }
                    }
                    if (Random_QTE>=35&&Random_QTE<=67)
                    {
                        printf ("===========QTE===========\n");
                        printf ("Please type 2 to finish Skill Check.\n");
                        scanf ("%d",&QTE);
                        if (QTE==2)
                        {
                            printf ("Good Skill Check.\n");
                            continue;
                        }
                        else
                        {
                            sleep (1);
                            Time_steak=Time_steak-20;
                            printf ("Skill Check LOSE!!\n");
                        }
                    }
                    if (Random_QTE>=68&&Random_QTE<=100)
                    {
                        printf ("===========QTE===========\n");
                        printf ("Please type 3 to finish Skill Check.\n");
                        scanf ("%d",&QTE);
                        if (QTE==3)
                        {
                            printf ("Good Skill Check.\n");
                            continue;
                        }
                        else
                        {
                            sleep (1);
                            Time_steak=Time_steak-20;
                            printf ("Skill Check LOSE!!\n");
                        }
                    }
                }
            }
        }
        else if (CTPs[0].place==3&&CTPAs[0].steak==1)    //已有牛排时来到厨房
        {
            printf ("You finished Kitchen and you should go to other place.\n");
            sleep (2);
        }
        else if (CTPs[0].place==3)
        {
            printf ("Good job, but you need the meat.\n");
            sleep (2);
            continue;
        }

        if (CTPs[0].place==1&&CTPAs[0].cow==0)
        {
            sleep (2);
            printf ("Welcome to Cattle Farm!!\n");
            sleep (1);
            int Cattle_Farm_Feed;
            printf ("Start Feeding..\n");
            for (Cattle_Farm_Feed=0;Cattle_Farm_Feed<=100;Cattle_Farm_Feed+=5)
            {
                sleep (1);
                printf ("Feeding.....%d\n",Cattle_Farm_Feed);
                if (Cattle_Farm_Feed==100)
                {
                    printf ("=====================================\n");
                    printf ("Finised.\n");
                    CTPAs[0].cow=1;
                }                
            }
        }
        else if (CTPs[0].place==1&&CTPAs[0].cow==1)
        {
            printf ("You finished Cattle Farm and you should go to other place.\n");
        }
    }
}


void Cook_Training()       //烹饪训练
{
    if (works[3].done==1)
              {
                printf ("You finished this work today, try to do other works~~\n");
                return;
              }
        printf ("======================COOK TRAINING=========================\n");
    printf ("Welcome Cook Training! Type 1 to continue!\n");
    int went;
    scanf ("%d",&went);
    sleep (1);
    if (went==1)
    {
        printf ("=======================GAME START===============================\n");
        printf ("Ability of cook is necessary.\n\n");
        sleep (1);
        printf ("In order to train your cook ability, please you do a meal for the king.\n");
        int FO=1;
        sleep (1);
        printf ("====================COOK WORK=====================\n");
        switch (FO)
        {
        case 1:
            COOK_TRAINING_A();
            break;
        }
    }

}

void showwork()   //任务池
{
    int i;
    printf ("There are 4 works for you, which one do you want to do?\n");
    if (works[0].done==0||works[1].done==0||works[2].done==0||works[3].done==0)
        {
            printf ("\n========================\n");
        }
    for (i=0;i<4;i++)
    {
        if (works[i].done==1)
        {
            continue;
        }
        printf (" |%d）%s  |\n",i+1,works[i].name);
    }
}


void market()              //市场板块
{
    int market_check,buy_thing,whetherbuy,check_thing_time;
    for (market_check=1; ;market_check++)
    {
        sleep (1);
        printf ("====================MARKET====================\n");
        printf ("Welcome to Market! You have %d money.\n\n",money[0].usd);
        for (check_thing_time=0;check_thing_time<8;check_thing_time++)
        {
            printf ("* %d: '%s'  Signal=%d $%d\n",check_thing_time+1,bags[check_thing_time].name,bags[check_thing_time].signal,bags[check_thing_time].need);
        }
        printf ("\nBuy things which you want to buy.  0=bandon\n");
        scanf ("%d",&buy_thing);
        buy_thing=buy_thing-1;
        switch (buy_thing)
        {
        case -1:
            printf ("Back...\n");
            return;
        case 0:
            printf ("You want to buy '%s'? %d dollars.   1=yes 2=no\n",bags[buy_thing].name,bags[buy_thing].need);
            scanf ("%d",&whetherbuy);
            if (whetherbuy==1)
            {
                if (money[0].usd-bags[buy_thing].need>=0)
                {
                    sleep (1);
                    printf ("Checking....\n");
                    printf ("Thank you. Now you have it.\n");
                    bags[buy_thing].numbers=bags[buy_thing].numbers+1;
                    money[0].usd=money[0].usd-bags[buy_thing].need;
                }
                else
                {
                    printf ("Cancelled.\n");
                }
            }
            else
            {
                printf ("No enough money.\n");
            }
            break;
        case 1:
            printf ("You want to buy '%s'? %d dollars.   1=yes 2=no\n",bags[buy_thing].name,bags[buy_thing].need);
            scanf ("%d",&whetherbuy);
            if (whetherbuy==1)
            {
                if (money[0].usd-bags[buy_thing].need>=0)
                {
                    sleep (1);
                    printf ("Checking....\n");
                    printf ("Thank you. Now you have it.\n");
                    bags[buy_thing].numbers=bags[buy_thing].numbers+1;
                    money[0].usd=money[0].usd-bags[buy_thing].need;
                }
                else
                {
                    printf ("No enough money.\n");
                }
            }
            else
            {
                printf ("Cancelled.\n");
            }
            break;
        case 2:
            printf ("You want to buy '%s'? %d dollars.   1=yes 2=no\n",bags[buy_thing].name,bags[buy_thing].need);
            scanf ("%d",&whetherbuy);
            if (whetherbuy==1)
            {
                if (money[0].usd-bags[buy_thing].need>=0)
                {
                    sleep (1);
                    printf ("Checking....\n");
                    printf ("Thank you. Now you have it.\n");
                    bags[buy_thing].numbers=bags[buy_thing].numbers+1;
                    money[0].usd=money[0].usd-bags[buy_thing].need;
                }
                else
                {
                    printf ("No enough money.\n");
                }
            }
            else
            {
                printf ("Cancelled.\n");
            }
            break;
        case 3:
            printf ("You want to buy '%s'? %d dollars.   1=yes 2=no\n",bags[buy_thing].name,bags[buy_thing].need);
            scanf ("%d",&whetherbuy);
            if (whetherbuy==1)
            {
                if (money[0].usd-bags[buy_thing].need>=0)
                {
                    sleep (1);
                    printf ("Checking....\n");
                    printf ("Thank you. Now you have it.\n");
                    bags[buy_thing].numbers=bags[buy_thing].numbers+1;
                    money[0].usd=money[0].usd-bags[buy_thing].need;
                }
                else
                {
                    printf ("No enough money.\n");
                }
            }
            else
            {
                printf ("Cancelled.\n");
            }
            break;
        case 4:
            printf ("You want to buy '%s'? %d dollars.   1=yes 2=no\n",bags[buy_thing].name,bags[buy_thing].need);
            scanf ("%d",&whetherbuy);
            if (whetherbuy==1)
            {
                if (money[0].usd-bags[buy_thing].need>=0)
                {
                    sleep (1);
                    printf ("Checking....\n");
                    printf ("Thank you. Now you have it.\n");
                    bags[buy_thing].numbers=bags[buy_thing].numbers+1;
                    money[0].usd=money[0].usd-bags[buy_thing].need;
                }
                else
                {
                    printf ("No enough money.\n");
                }
            }
            else
            {
                printf ("Cancelled.\n");
            }
            break;
        case 5:
           printf ("You want to buy '%s'? %d dollars.   1=yes 2=no\n",bags[buy_thing].name,bags[buy_thing].need);
            scanf ("%d",&whetherbuy);
            if (whetherbuy==1)
            {
                if (money[0].usd-bags[buy_thing].need>=0)
                {
                    sleep (1);
                    printf ("Checking....\n");
                    printf ("Thank you. Now you have it.\n");
                    bags[buy_thing].numbers=bags[buy_thing].numbers+1;
                    money[0].usd=money[0].usd-bags[buy_thing].need;
                }
                else
                {
                    printf ("No enough money.\n");
                }
            }
            else
            {
                printf ("Cancelled.\n");
            }
            break;
        case 6:
            printf ("You want to buy '%s'? %d dollars.   1=yes 2=no\n",bags[buy_thing].name,bags[buy_thing].need);
            scanf ("%d",&whetherbuy);
            if (whetherbuy==1)
            {
                if (money[0].usd-bags[buy_thing].need>=0)
                {
                    sleep (1);
                    printf ("Checking....\n");
                    printf ("Thank you. Now you have it.\n");
                    bags[buy_thing].numbers=bags[buy_thing].numbers+1;
                    money[0].usd=money[0].usd-bags[buy_thing].need;
                }
                else
                {
                    printf ("No enough money.\n");
                }
            }
            else
            {
                printf ("Cancelled.\n");
            }
            break;
        case 7:
            printf ("You want to buy '%s'? %d dollars.   1=yes 2=no\n",bags[buy_thing].name,bags[buy_thing].need);
            scanf ("%d",&whetherbuy);
            if (whetherbuy==1)
            {
                if (money[0].usd-bags[buy_thing].need>=0)
                {
                    sleep (1);
                    printf ("Checking....\n");
                    printf ("Thank you. Now you have it.\n");
                    bags[buy_thing].numbers=bags[buy_thing].numbers+1;
                    money[0].usd=money[0].usd-bags[buy_thing].need;
                }
                else
                {
                    printf ("No enough money.\n");
                }
            }
            else
            {
                printf ("Cancelled.\n");
            }
            break;
        case 8:
            printf ("You want to buy '%s'? %d dollars.   1=yes 2=no\n",bags[buy_thing].name,bags[buy_thing].need);
            scanf ("%d",&whetherbuy);
            if (whetherbuy==1)
            {
                if (money[0].usd-bags[buy_thing].need>=0)
                {
                    sleep (1);
                    printf ("Checking....\n");
                    printf ("Thank you. Now you have it.\n");
                    bags[buy_thing].numbers=bags[buy_thing].numbers+1;
                    money[0].usd=money[0].usd-bags[buy_thing].need;
                }
                else
                {
                    printf ("No enough money.\n");
                }
            }
            else
            {
                printf ("Cancelled.\n");
            }
            break;
        default:
            printf ("Check number in 1-8.\n");
            break;
        }
    }
}





int main(void)   //主要运行程序
{
    int start,num,dollar,president,T;
    int Change_name=0;
    struct player p={.time=0,.level=1,.power=0};
    printf ("==========================START THE GAME===========================\n");
    printf ("Type Space to continue\n");
    start=getchar ();
    if (start==' ')
    {
        printf ("Who are you?\n");
        scanf ("%511s",p.name);
        printf ("%s,Welcome to KINGDOM GAME!\n",p.name);
        sleep (1);
        for (T=0;T<1000;T++)
        {
            if (hp[0].player<=0)
            {
                printf ("\033[31m  YOU DEAD....Wait 10s to revive....  \033[0m\n");
                hp[0].player=20;
                money[0].dead=money[0].dead+1;
                sleep (10);
                continue;
            }
            if (hp[0].player>=hp[0].playermax)
            {
                hp[0].player=hp[0].playermax;
            }
        printf ("=======================Main TABLE=============================\n");
        if (hp[0].champions==1)
        {
            printf ("\033[1;33m———%s————\n\033[0m",bags[7].name);
        }
        printf ("%s,Weclome back! Choose what do you want to do?\n",p.name);
        if (hp[0].player<=30)
        {
            printf ("\033[31m  Low HP!!! YOUR HP: %d\033[0m\n",hp[0].player);
        }
        printf ("=========================WORKS================================\n");
        showwork();
        if (works[0].done==0||works[1].done==0||works[2].done==0||works[3].done==0)
        {
            printf ("========================\n");
        }
        if (works[0].done==1&&works[1].done==1&&works[2].done==1&&works[3].done==1)
        {
            printf ("\nWow! Today you finished all of works!\n\n");
        }
        printf ("0=Personal Information 1-4=Works 5=Restart Works 6=Market 7=Change Name 8=Heal 9=Map 10=Bag 11=End\n");
        printf ("==============================================================\n");
        printf ("Which one do you want to do?\n");
        scanf ("%d",&num);
        switch (num)
        {
            case 0:   //显示账号信息
              printf ("=========================\n");
              printf ("Here is your information.\n");
              if (hp[0].champions==1)
              {
                printf ("\033[1;33m———%s————\n\033[0m",bags[7].name);
                printf ("\033[1;33mname=%s\n\033[0mmoney=%d\npower=%d\nlevel=%d\ntime=%d\nhp=%d\nhp max=%d\ndead times=%d\n",p.name,money[0].usd,p.power,p.level,p.time,hp[0].player,hp[0].playermax,money[0].dead);
              }
              else
              {
                printf ("name=%s\nmoney=%d\npower=%d\nlevel=%d\ntime=%d\nhp=%d\nhp max=%d\ndead times=%d\n",p.name,money[0].usd,p.power,p.level,p.time,hp[0].player,hp[0].playermax,money[0].dead);
              }
              printf ("=========================\n");
              sleep (8);
              break;
            case 1:   //游戏一森林训练/解救皇后
              printf ("You chose work[1], Forest Training.\n");
              if (works[0].done==1)
              {
                printf ("====================================================\n");
                printf ("You finished this work today, try to do other works~~\n");
                printf ("====================================================\n");
                sleep (2);
                break;
              }
              Forest_Training();
              if (works[0].done==1)
              {
                p.level=p.level+1;
                money[0].usd=money[0].usd+1000;
                p.power=p.power+10;
                p.time=p.time+1;
              }
              break;
            case 2:  //游戏二队伍训练
              printf ("You chose work[2], Team Training.\n");
              if (works[1].done==1)
              {
                printf ("====================================================\n");
                printf ("You finished this work today, try to do other works~~\n");
                printf ("====================================================\n");
                sleep (2);
                break;
              }
              Team_Training();  //奖励机制
              if (works[1].done==1)
              {
                p.level=p.level+1;
                money[0].usd=money[0].usd+1000;
                p.power=p.power+10;
                p.time=p.time+1;
              }
              break;
            case 3:
              printf ("You chose work[3],10KM Training.\n");
              sleep (2);
              if (works[2].done==1)
              {
                printf ("====================================================\n");
                printf ("You finished this work today, try to do other works~~\n");
                printf ("====================================================\n");
                sleep (2);
                break;
              }
              TenKM_Training();
              money[0].usd=money[0].usd+saved[0].USD;
              if (works[2].done==1)
              {
                p.level=p.level+1;
                money[0].usd=money[0].usd+1000+saved[1].USD+saved[2].USD;
                p.power=p.power+10;
                p.time=p.time+1;
              }
              break;
            case 4:
              printf ("You chose work[4],Cook Training.\n");
              sleep (2);
              if (works[3].done==1)
              {
                printf ("====================================================\n");
                printf ("You finished this work today, try to do other works~~\n");
                printf ("====================================================\n");
                sleep (2);
                break;
              }
              Cook_Training();
              if (works[3].done==1)
              {
                p.level=p.level+1;
                money[0].usd=money[0].usd+1000;
                p.power=p.power+10;
                p.time=p.time+1;
              }
              break;
            case 5:
              restart_work();
              break;
            case 6:
              market();
              sleep (2);
              break;
            case 7:
            printf ("====================CHANGE NAME=====================\n");
            printf ("You want to change your name?\n");
            printf ("\033[31mIt may cost 300 dollars to do it.\033[0m\n");
            printf ("1 is yes. 2 is no\n");
            printf ("====================================================\n");
            scanf ("%d",&Change_name);
            if (Change_name==1)
            {
                if (money[0].usd<300)
                {
                    printf ("Sorry, please check whether you have enough money...\n");
                    sleep (2);
                    break;
                }
                printf ("Type your name.\n");
                scanf (" %31s",p.name);
                sleep (1);
                printf ("Loading....\n");
                sleep (2);
                printf ("Now, your name is %s.\n",p.name);
                money[0].usd=money[0].usd-300;
                sleep (1);
                break;
            }
            else if (Change_name==2)
            {
                printf ("Thank you. Your name will not be changed.\n");
                sleep (1);
                break;
            }
            else
            {
                printf ("Please check your number it should be 1 or 2.\n");
                sleep (1);
                break;
            }
            case 8:
              player_heal();
              sleep (1);
              break;
            case 9:
              printf ("//=================================MAP===================================\n//|===============================================+++===================|\n//|==========+++++============================++++   ++=================|\n//|=========+     ++========================++         ++++=============|\n//|=======+    2    +=======================+              +============|\n//|======+  Island  +===================++++               +============|\n//|=======++++++++++==============++++++           1      +=============|\n//|============================+++                         ++++=========|\n//|====================++++++++           North Forest         +++======|\n//|==================++                                           +=====|\n//|==================+                              3              +====|\n//|==========++++++++                                               +===|\n//|=========+                          4                           +====|\n//|=========+                      Central City                     +===|\n//|==========+                                                     +====|\n//|===========+      South Desert                              ++++=====|\n//|============++                                            ++=========|\n//|==============++++++++++++++                       +++++++===========|\n//|============================+++++++++++++++++++++++==================|\n//=======================================================================\n");
              sleep (5);
              break;
            case 10:
              showbag();
              break;
            case 11:
            printf ("====================================================\n");
              printf ("You chose to end the game.\n");
              sleep (1);
              printf ("Good Bye~~.\n");
              printf ("====================================================\n");
              sleep (1);
              exit(0);
            case 101:
              printf ("调试内容，你的资金增加了10000美元。\n");
              money[0].usd=money[0].usd+10000;
              break;
            case 102:
              hp[0].playermax=hp[0].playermax+100;
              printf ("调试内容，你的血量上限增加了100点\n");
              break;
            case 103:
              hp[0].playermax=hp[0].playermax-49;
              printf ("调试内容，你的血量上限减少了49点\n");
              break;
            case 104:
              hp[0].player=0;
              printf ("调试内容，你已经死亡。\n");
              break;
            default :
              printf ("Wrong number.\n");
              break;
        }
        }
    }
    else
    {
        printf ("You typed a wrong one.Please restart the APP");
        sleep (1);
        return 0;
    }
}

//=======================================================================
//|===============================================+++===================|
//|==========+++++============================++++   ++=================|
//|=========+     ++========================++         ++++=============|
//|=======+    2    +=======================+              +============|
//|======+  Island  +===================++++               +============|
//|=======++++++++++==============++++++           1      +=============|
//|============================+++                         ++++=========|
//|====================++++++++           North Forest         +++======|
//|==================++                                           +=====|
//|==================+                              3              +====|
//|==========++++++++                                               +===|
//|=========+                          4                           +====|
//|=========+                      Central City                     +===|
//|==========+                                                     +====|
//|===========+      South Desert                              ++++=====|
//|============++                                            ++=========|
//|==============++++++++++++++                       +++++++===========|
//|============================+++++++++++++++++++++++==================|
//|=====================================================================|