// Rogov_pr31_3prakt.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>


struct ForeignLanguages {
    int count;
    char languagesArr[5][20];
};

union LanguageInfo {
    int birthYear;
    ForeignLanguages languages;
};

struct Person {
    char FIO[80];
    char gender;
    bool isMarried;
    bool hasForeignLang;
    LanguageInfo languageInfo;
};
int main()
{
    Person people[5];

    strcpy(people[0].FIO, "Иванов Иван Иванович");
    people[0].gender = 'M';
    people[0].isMarried = false;
    people[0].hasForeignLang = false;
    people[0].languageInfo.birthYear = 1990;

    strcpy(people[1].FIO, "Кузнецов Кузнец Кузнечин");
    people[1].gender = 'M';
    people[1].isMarried = true;
    people[1].hasForeignLang = true;
    people[1].languageInfo.languages.count=1;
    strcpy(people[1].languageInfo.languages.languagesArr[0], "Английский");

    strcpy(people[2].FIO, "Вакулко Екатерина Андреевна");
    people[2].gender = 'F';
    people[2].isMarried = true;
    people[2].hasForeignLang = false;
    people[2].languageInfo.birthYear = 1994;

    strcpy(people[3].FIO, "Самарина Надежда Алексеевна");
    people[3].gender = 'F';
    people[3].isMarried = true;
    people[3].hasForeignLang = false;
    people[3].languageInfo.languages.count = 3;
    strcpy(people[3].languageInfo.languages.languagesArr[0], "Английский");
    strcpy(people[3].languageInfo.languages.languagesArr[1], "Французкий");
    strcpy(people[3].languageInfo.languages.languagesArr[2], "Испанский");

    strcpy(people[4].FIO, "Смирнов Василий Николаевич");
    people[4].gender = 'M';
    people[4].isMarried = false;
    people[4].hasForeignLang = false;
    people[4].languageInfo.birthYear = 1998;

    strcpy(people[0].FIO, "Еванов Еван Еванович");
    people[5].gender = 'M';
    people[5].isMarried = false;
    people[5].hasForeignLang = false;
    people[5].languageInfo.birthYear = 1999;

    Person singleMenNoLang[10];
    int count = 0;

    for (int i = 0; i < 10; i++) {
        if (people[i].gender == 'M' && !people[i].isMarried && !people[i].hasForeignLang) {
            singleMenNoLang[count] = people[i];
            count++;
        }
    }

}

