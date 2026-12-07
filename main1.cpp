#include <iostream>
#include <fstream>
#include <cstring>
#include <cctype>
using namespace std;
void to_lower(char str[])
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        str[i]=tolower(str[i]);
    }    
}
void ReverseSentence(char sentence[])
{
    char temp[500];
    strcpy(temp,sentence);
    char* word[100];
    int count=0;

    char* token =strtok(temp," ");

    while (token!=NULL)
    {
        word[count++]=token;
        token=strtok(NULL," ");
    }

    sentence[0]='\0';

    for (int i = count-1; i >= 0; i--)
    {
        strcat(sentence, word[i]);

        if(i != 0)
        {
            strcat(sentence," ");
        }
    }
}

void SearchAndReverse(char** sentence, int n , char word[])
{
    char searchWord[100];
    strcpy(searchWord, word);
    to_lower(searchWord);
    cout<<"\nWord found in sentence number: ";

    bool found =false;
    cout << "\nSearch word = " << searchWord << endl;
    for (int i = 0; i < n; i++)
    {
        char temp[500];
        strcpy(temp, sentence[i]);

        char lowerSentence[500];
        strcpy(lowerSentence,temp);
        to_lower(lowerSentence);

        cout << "Checking: " << lowerSentence << endl;


        if(strstr(lowerSentence,searchWord) != NULL)
        {
            cout<<i<<" ";
            found = true;

            ReverseSentence(sentence[i]);
        }
    }
    if(!found)
    {
        cout<<"Not Found";
    }
    cout<<"\n\nUpdated Sentences:\n";
    for (int i = 0; i < n; i++)
    {
        cout<<"Row "<<i<<": "
            <<sentence[i]<<endl;
    }
    
    
}
int main()
{
    // char sentence[]={'P'akistan is a country in southern Asia. It is next to India, Iran, Afghanistan, and China. It is officially called the Islamic Republic of Pakistan. It has a long coastline along the Arabian Sea in the south. Do you know its area? This makes Pakistan the 34th largest country in the world. Pakistan has the seventh largest army in the world.}

    ifstream fin("data.txt");
    if(!fin)
    {
        cout<<"file couldn't be opened!"<<endl;
        return 0;
    }

    int n;
    fin>>n;
    fin.ignore();

    char** sentence = new char*[n];

    char buffer[500];

    for (int i = 0; i < n; i++)
    {
        fin.getline(buffer, 500);

        sentence[i] = new char[strlen(buffer)+1];

        strcpy(sentence[i], buffer);
    }

    fin.close();
    cout<<"Original Sentences: \n";
    for (int i = 0; i < n; i++)
    {
        cout<<"Row "<<i<<": "
            <<sentence[i]<<endl;
    }
    
    char word[100];
    cout<<"\nEnter word for search: ";
    cin.getline(word, 100);
    SearchAndReverse(sentence,n, word);
    
    // to_lower(sentence);
    // for (int i = 0; i < n; i++)
    // {
    //     to_lower(sentence[i]);
    // }
    // for (int i = 0; i < n; i++)
    // {
    //     cout<<sentence[i];
    // }
    
    for (int i = 0; i < n; i++)
    {
        delete[] sentence[i];
    }
    delete[] sentence;
    return 0;
}