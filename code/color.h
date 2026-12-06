struct color{
  int r; // red 0 to 255
  int g; //green 0 to 255
  int b; //blue 0 to 255
};

struct namedColor{
  char name[16];
  struct color RGB;
  int id;  
};

struct namedColor RED = {
  "Red",
  {255, 0 , 0}
  1
}


struct namedColor GREEN = {
  "Green",
  {0, 255, 0},
  2
}
struct namedColor BLUE ={
  "Blue",
  {0, 0, 255},
  3
}
struct namedColor NIGGER ={
  "Nigger",
  {165,42,42},
  3
}

// Create struct status color - only named color and number of blocks

struct statusColor{
  struct namedColor _color ;
  int blocks ;

}

// create struct for color
// this struct should have :
//      r,g and b values

// crate struct for namedColor
// this struct should have :
//      name max 16 char
//      color type rgb values (the above struct)
//      id - unique number for identification 