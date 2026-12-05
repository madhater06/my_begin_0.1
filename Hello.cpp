#include <iostream>

using namespace std;

int main ()
{
    string cont;//cont => contracter
    string macont;//  macont => make contract

    /*
    0_2 => seven deadly sins
    3_?? => major arcana
    * why I choose that? i don't know & I don't care
    */
    cout <<"\nhello visitor, Do you want to make contract with me? (y[yes]\\n[no])\n";cin>>macont;
    // 0 pathway (greed)
    if (macont =="y" || macont == "Y" || macont == "yes" || macont == "YES" || macont == "Yes")
    {
        cin.ignore();
        cout <<"intresting!,write your name here(please lowercase) :\n";
        cout <<"_______________________________________________\r"<<"X :";getline(cin,cont);
    // 3rd pathway (death)
        if (cont == "makoto yuki")
        {
            cout <<"stop shoting in your head, what if that gun was real";
        }
    //4th pathway (sun)
        else if (cont == "yu norakamy")
        {
            cout <<"don't watch TV in the midnight again";
        }
    //5th pathway (justice)آ
        else if (cont == "joker" || cont == "ren amamya")
        {
            cout <<"dosen't hurt to take off that mask";
        }
    // ?th pathway (the fool)
        else 
        {
            cout <<"\nnice to meet you "<<cont<<",welcome to the velvet room.";
        }
    }
// 1st pathway (sloth)
    else if (macont == "n" || macont == "N" || macont == "no" || macont == "NO" || macont == "No")
    {
        cout <<"As you wish but remember this :\'the crunchy things makes sounds more than other things \'(don't think that qoute is deep)";
    }
// 2nd pathway (pride)
    else 
    {
        cout <<"f*&k you man/woman, did you think you're funny? you're lucky; because I'm not learn the loop or you'll stock in this f*#king code as subaru";
    }

    return 0;
}
