#include<iostream>
#include<random>
#include<string>
#include<vector>
#include<fstream>
using namespace std;
class GeneratePassword{
   private:
      string _Password;
      string _NuUPlatform;
      int _lenghtPassword;
      int _GenetreNumbres;

      int GenetreNumbres(){

            return rand() % 4 + 1;
         
      }


      void G_ifNumbers(){
        
            _Password +='0'+rand()%10;
         
      }

      void G_ifSymbol()
      {
            string symbols = "@^/-_*|&~#";
            _Password += symbols[rand() % symbols.size()];

      }


      void G_ifCaracterLarge(){
         
            _Password +=char(rand()%(90-65+1)+65);
         
      }

      void G_ifCaracterSmale(){
      
            _Password +=char(rand()%(122-97+1)+97);
         
      }
   
      void generatePassword()
      {
         _Password.clear();
         for (int i = 1; i <= _lenghtPassword; i++)
         {
             _GenetreNumbres=GenetreNumbres();
             if (_GenetreNumbres==1)
             {
               G_ifCaracterLarge();
             }else if (_GenetreNumbres==2)
             {
               G_ifSymbol();
             }else if (_GenetreNumbres==3)
             {
               G_ifCaracterSmale();
             }else if (_GenetreNumbres==4)
             {
               G_ifNumbers();
             }    
         }
         
      }


      string setPassword(){
         return _Password;
      }


      
   public:

   static void Menu()
   {
         
         cout<<"\n\t\t\t\t MENU "<<endl;
         cout << "\t\t 1 - ✔️ Generate password\n";
         cout << "\t\t 2 - ✔️ Show saved passwords\n";
         cout << "\t\t 3 - ✔️ Show saved passwords\n";
         cout<<"\t\t can you chose in number ? : ";
       
   }

   void InsideNameUse()
   {
      cout<<"\n\t\t can you inside name platforme foe use this passwords ? :  ";
      cin>>_NuUPlatform;
      Message();
   }

   void SavePasswords()
      {
         ofstream FillePasswords;
         FillePasswords.open("Password.txt" ,ios::out | ios::app);
         FillePasswords<<"Name the Platforme : "<<_NuUPlatform<<"  the is password genarate : "<<_Password<<endl;
         FillePasswords.close();
         
      }

   void PrintFille()
   {
      string Line;
      ifstream fille("Password.txt");
      if (!fille.is_open())
      {
         cout<<"\033[44m this fille is not open \033[0m";
      }else{
         while (getline(fille,Line))
         {
            cout<<Line<<endl;
         }
         
      }
      fille.close();
      
   }

      void Message()
      {
         cout<<"\n\t\t✅ Tihe is password contients larges letters";
         cout<<"\n\t\t✅ Tihe is password contients smales letters";
         cout<<"\n\t\t✅ Tihe is password contients symboles";
         cout<<"\n\t\t✅ Tihe is password contients numbres";
         lenghtPassword();
      }

      void lenghtPassword()
      {
         do
         {
            cout<<"\n\n\t Can you please inside the lenght password >=10 ? : ";
            cin>>_lenghtPassword;
         } while (_lenghtPassword < 10);
         generatePassword();
      }

};
int main(){
   srand((unsigned) time(NULL));
   string chose;           
   int choseNumbers; 
   GeneratePassword * password1 = new GeneratePassword();      
    do
    {
        do
        {
            GeneratePassword::Menu();  
            cin >> choseNumbers;
        } while (choseNumbers != 1 && choseNumbers != 2);

        if (choseNumbers == 1)
        {
            password1->InsideNameUse();
            password1->SavePasswords();
        }
        else 
        {
            password1->PrintFille();
        }
        cout << "\nDo you want to return to menu? (y/n): ";
        cin >> chose;
    } while (chose == "y" || chose == "Y");
    delete password1;
    cout << "\n\n\t\t Thanks for using this program " << endl;
    return 0;
}
