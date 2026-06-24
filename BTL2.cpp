#include <iostream>
#include <string>
#include <cctype> 

using namespace std;

bool HopLe(char a) {
    char L=tolower(a);
    return (L == 'a' || L == 'e' || L == 'i' || L == 'o' || L == 'u' || L == 'p' || L == 'k' || L == 'h' || L == 'l' || L == 'm' || L == 'n' || L == 'w' || L == ' ' || L == '\'');
}
bool NguyenAm(char a) {
    char NA = tolower(a);
    return (NA == 'a' || NA == 'e' || NA == 'i' || NA == 'o' || NA == 'u');
}
string Phatamnguyenamdon(char a) {
    switch (tolower(a)) {
        case 'a': return "ah";
        case 'e': return "eh";
        case 'i': return "ee";
        case 'o': return "oh";
        case 'u': return "oo";
        default: return "";
    }
}
string Phatamnhomnguyenam(char a1, char a2) {
    string cap = "";
    cap = cap + (char)tolower(a1);
    cap = cap + (char)tolower(a2);

    if (cap == "ai" || cap == "ae") return "eye";
    if (cap == "ao" || cap == "au") return "ow";
    if (cap == "ei") return "ay";
    if (cap == "eu") return "eh-oo";
    if (cap == "iu") return "ew";
    if (cap == "oi") return "oy";
    if (cap == "ou") return "ow";
    if (cap == "ui") return "ooey";
    
    return ""; 
}

int main() {
    string tu;
    getline(cin, tu); 
    for (size_t i = 0;i<tu.length(); i++) {
        if (!HopLe(tu[i])) {
            cout<<"Tu khong hop le do chua ky tu: "<<tu[i]<<endl;
            return 0; 
        }
    }
    string re = "";
        for (size_t i = 0;i<tu.length(); i++) {
        char cu = tolower(tu[i]);
        char n = (i+1 < tu.length()) ? tolower(tu[i+1]) : 0;
        char pr = (i>0) ? tolower(tu[i-1]) : ' '; 
        if (cu == ' ' || cu == '\'') {
            re = re + tu[i]; 
            continue;
        }
        if (!NguyenAm(cu)) {
            if (cu=='w') {
                if (i==0 || pr==' ') {
                    re=re+'w';
                } else if (pr=='i' || pr=='e') {
                    re=re+'v';
                } else {
                    re=re+'w';
                }
            } else {
                re=re+cu;
            }
        }
        else {
            string nhomam = Phatamnhomnguyenam(cu,n);
            
            if (nhomam != "") {
                re=re+nhomam;
                i=i+1; 
            } else {
                re = re + Phatamnguyenamdon(cu);
            }
            size_t chisau = i+1;
            if (chisau<tu.length()) {
                char kitusau = tu[chisau];
                if (kitusau != ' ' && kitusau != '\'') {
                    re=re+'-';
                }
            }
        }
    }
    cout<<re;
    return 0;
}