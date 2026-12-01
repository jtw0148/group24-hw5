#include <cstdlib>

#define AARON_ODDS    033333 // 33 %
#define BOB_ODDS      050000 // 50 %
#define CHARLIE_ODDS  100000 // 100 %

bool shoot(int odds) {
  return rand() % CHARLIE_ODDS <= odds;
}

bool at_least_two_alive(bool A_alive, bool B_alive, bool C_alive) {
  if(A_alive && B_alive && C_alive) {
    return 1;
  } else if(A_alive && B_alive) {
    return 1;
  }else if(A_alive && C_alive) {
    return 1;
  }else if(B_alive && C_alive) {
    return 1;
  }
  return 0;
}

void Aaron_shoots1(bool& B_alive, bool& C_alive) {
  // shoot C if possible, else shoot B
  if(C_alive){
    if (shoot(AARON_ODDS)){
      C_alive = false;
    }
  } else {
    if (shoot(AARON_ODDS)){
      B_alive = false;
    }
  }
}

void Bob_shoots(bool& A_alive, bool& C_alive) {
  // shoot C if possible, else shoot A
  if(C_alive){
    if (shoot(BOB_ODDS)){
      C_alive = false;
    }
  } else {
    if (shoot(BOB_ODDS)){
      A_alive = false;
    }
  }
}

void Charlie_shoots(bool& A_alive, bool& B_alive) {
  // shoot B if possible, else shoot A
  if(B_alive){
    if (shoot(CHARLIE_ODDS)){
      B_alive = false;
    }
  } else {
    if (shoot(CHARLIE_ODDS)){
      A_alive = false;
    }
  }
}

bool first_shot = true;
void Aaron_shoots2(bool& B_alive, bool& C_alive) {
  // do nothing the first shot and continue as normal
  if(first_shot) {
    first_shot = false;
    return;
  }
  if(C_alive){
    if (shoot(AARON_ODDS)){
      C_alive = false;
    }
  } else {
    if (shoot(AARON_ODDS)){
      B_alive = false;
    }
  }
}

