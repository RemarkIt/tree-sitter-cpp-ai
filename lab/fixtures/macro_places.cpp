#include "macro_places.h"

typedef enum KeyKind ENUM_BASE {
  KeyNone = 0,
  KeyPublic,
  KeyPrivate
} KeyKind;

typedef enum OneKind ENUM_BASE { OnlyOne } OneKind;

enum ENUM_API Color { Red, Green };

enum Shape ENUM_BASE_OF(unsigned char) { Round, Square NEWER, Oval NEWER = 7 };

typedef struct Packet { int size; } PACKED_AS(1) Packet;

namespace outer SPACE_API {
int first(int value) { return value; }
}

namespace std_like VISIBLE(default) {
int second(int value) { return value; }
}

inline namespace v2 SPACE_API {
int third(int value) { return value; }
}

using Number NEWER = int;
using Wide USED_SINCE(3) = long;

template <class T> SPACE_API class Holder {
  T held;
};

int ranged(int low CHECKED(1), int *high CHECKED(2), int *top CHECKED(3), int step CHECKED(4) = 1) { return low + *high + *top + step; }

int branches(int value) {
  if (value > 0) LIKELY {
    value = outer::first(value);
  } else UNLIKELY {
    value = std_like::second(value);
  }
  while (value > 9) LIKELY { value = third(value) - 1; }
  return TAIL_CALL outer::first(value);
}

int tail(int value) { return CHECKED(2) value; }

int after(KeyKind kind) { return static_cast<int>(kind); }
