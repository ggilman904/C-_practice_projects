#include <iostream>
#include <list>
using namespace std;

class YouTubeChannel {
private:
    string Name;
    string OwnerName;
    int SubscribersCount;
    list<string> PublishedVideoTitles;
public: 
    YouTubeChannel(string name, string ownerName) {
       Name = name;
       OwnerName = ownerName;
       SubscribersCount = 0;
    }
    void GetInfo() {
       cout << "Name: " << Name << endl;
       cout << "OwnerName: " << OwnerName << endl;
       cout << "Videos: " << endl;
       for(string videoTitle : PublishedVideoTitles){
           cout << videoTitle << endl;
       }

    }
    void Subscribe() {
        SubscribersCount++;
    }
    void Unsubscribe() {
        if(SubscribersCount > 0){
          SubscribersCount--;
        }
    }
    void PublishVideo(string title) {
        PublishVideoTitles.push_back(title);   
    }
};
class CookingYouTubeChannel:public YouTubeChannel{
public:
   CookingYouTubeChannel(string name, string ownerName):YouTubeChannel(name, ownerName) {

   }

};

int main()
{
   CookingYouTubeChannel ytChannel("Amy's Kitchen", "Amy");
   ytChannel.GetInfo();

   return 0;
}



