//https://www.codewars.com/kata/586a1af1c66d18ad81000134/train/cpp

#include <array>
#include <cctype>
#include <string>

using namespace std;

string driver(const array<string, 5> &data) {
  string result = "";

  // 1-5: Pierwsze 5 liter nazwiska wielkimi literami (brakujące zastępujemy '9')
  string surname = data[2];
  for (int i = 0; i < 5; i++) {
    if (i < (int)surname.size()) {
      result += toupper(surname[i]);
    } else {
      result += '9';
    }
  }

  // Wyciągamy rok, nazwę miesiąca i dzień z daty (np. "01-Jan-2000" lub "01-January-2000")
  string dob = data[3];
  string day = dob.substr(0, 2);
  string monthName = dob.substr(3, 3);
  string year = dob.substr(dob.size() - 4);

  // 6: Cyfra dziesiątek roku urodzenia
  result += year[2];

  // 7-8: Numer miesiąca (dla kobiet dodajemy 50)
  int month = 1;
  if (monthName == "Jan") month = 1;
  else if (monthName == "Feb") month = 2;
  else if (monthName == "Mar") month = 3;
  else if (monthName == "Apr") month = 4;
  else if (monthName == "May") month = 5;
  else if (monthName == "Jun") month = 6;
  else if (monthName == "Jul") month = 7;
  else if (monthName == "Aug") month = 8;
  else if (monthName == "Sep") month = 9;
  else if (monthName == "Oct") month = 10;
  else if (monthName == "Nov") month = 11;
  else if (monthName == "Dec") month = 12;

  if (data[4] == "F") {
    month += 50;
  }
  if (month < 10) {
    result += '0';
  }
  result += to_string(month);

  // 9-10: Dzień urodzenia
  result += day;

  // 11: Ostatnia cyfra roku urodzenia
  result += year[3];

  // 12-13: Inicjał pierwszego i drugiego imienia (lub '9', jeśli brak drugiego)
  result += toupper(data[0][0]);
  if (!data[1].empty()) {
    result += toupper(data[1][0]);
  } else {
    result += '9';
  }

  // 14-16: Stała końcówka wymagana w zadaniu
  result += "9AA";

  return result;
}
