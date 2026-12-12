//https://www.codewars.com/kata/56abc5e63c91630882000057/train/cpp

bool hasUniqueDigits(long n) {
  bool used[10] = {false};

  while (n > 0) {
    int digit = n % 10;
    if (used[digit]) {
      return false;
    }
    used[digit] = true;
    n /= 10;
  }

  return true;
}

long nextNumb(const long val) {
  for (long n = val + 1; n <= 9876543201; n++) {
    if (n % 2 != 0 && n % 3 == 0 && hasUniqueDigits(n)) {
      return n;
    }
  }

  return -1;
}
