//https://www.codewars.com/kata/586a1af1c66d18ad81000134/train/cpp

#include <array>
#include <cctype>
#include <string>

using namespace std;

string driver(const array<string, 5> &data) {
  string result = "";

  string surname = data[2];
  int len = surname.size();
  for (int i = 0; i < 5; i++) {
    if (i < len) {
      result += toupper(surname[i]);
    } else {
      result += '9';
    }
  }

  string dob = data[3];
  string day = dob.substr(0, 2);
  string monthName = dob.substr(3, 3);
  string year = dob.substr(dob.size() - 4);

  result += year[2];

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

  result += day;
  result += year[3];

  result += toupper(data[0][0]);
  if (!data[1].empty()) {
    result += toupper(data[1][0]);
  } else {
    result += '9';
  }

  result += "9AA";

  return result;
}
