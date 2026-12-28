enum Level { Low, High };

enum Level current { Low };
enum Level empty {};
enum Level *pointer = nullptr;

enum Level pick(int value) { return value > 1 ? High : Low; }

enum Level next(int value) {
  current = High;
  return pick(value);
}

struct Bits {
  enum Level level : 2;
};

struct Point { int x; } origin{1};
struct Corner { int y; } *corner = nullptr;

typedef int Handler(int);

int apply(int (*handler)(int), int value(int), int limit = 3) { return handler(value(limit)); }

namespace plain {
int one(int value) { return value; }
}

using Alias = int;

template <class T> struct Box { T held; };

int choose(int value) {
  if (value > 0) { value = plain::one(value); } else { value = 2; }
  int copy{value};
  int other{value};
  if (value) Point{1}; else Point{2};
  return copy * other;
}
