#include <iostream>
#include <iomanip> 
using namespace std;
int main() {
    int slayerLevel,hp,hasTalisman,demonPresence,demonRank,allyCount,bossHP,totalDamage,specialMoveReady;
    double breathingMastery,swordSharpness;
    char timeOfDay;
    cin>>slayerLevel>>hp>>breathingMastery>>hasTalisman>>timeOfDay>>demonPresence>>demonRank>>swordSharpness>>allyCount>>bossHP>>totalDamage>>specialMoveReady;
    cout<<fixed<<setprecision(1);
    double power = slayerLevel*10 + hp/10 + breathingMastery*50;
    cout<<"[Scene 1] Rank: ";
    if (power>=120) { 
        cout<<"Hashira";
    } else if (power>=80 && power<120) { 
        cout<<"Elite";
    } else { 
        cout<<"Novice";
    }
    cout<<" (power = "<<power<< ")"<<endl;

    cout<<"[Scene 2] ";
    if (hasTalisman == 0) { 
        cout<<"Denied: No talisman.";
    } else if (timeOfDay != 'D' && timeOfDay != 'N') { 
        cout<<"Warning: invalid timeOfDay.";
    } else if (timeOfDay == 'N' && demonPresence == 1) { 
        cout<<"Open silently.";
    } else { 
        cout<<"Open cautiously.";
    }
    cout << endl; 

    double adv = (101 - demonRank*15) + swordSharpness*0.4 + allyCount*5;
    cout<<"[Scene 3] ";
    if (adv>=100) { 
        cout<<"Engage head-on";
    } else if (adv>=60 && adv<100) { 
        cout<<"Harass and probe";
    } else { 
        cout<<"Retreat and regroup";
    }
    cout<<" (adv = "<<adv<< ")"<<endl;

    int finalHP = bossHP - totalDamage;
    cout<<"[Scene 4] ";
    if (finalHP <= 0) { 
        cout<<"Boss defeated! (finalHP = 0)";
    } else if (specialMoveReady == 1 && finalHP <= 50) { 
        cout<<"Use special move to finish! (finalHP = " << finalHP << ")";
    } else { 
        cout<<"Withdraw to heal.";
    }

    return 0; 
}
