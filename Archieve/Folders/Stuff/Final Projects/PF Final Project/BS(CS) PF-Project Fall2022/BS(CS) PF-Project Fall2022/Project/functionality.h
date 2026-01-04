/* PROGRAMMING FUNDAMENTAL'S PROJECT FOR FALL 2022 BS(CS)
 * You need to define the required function in the part instructed here below.
 * Avoid making any unnecessary changes, particularly the ones you don't understand.
 * The different pieces should be defined using an array - uncomment the following code once you are done creating the array.
 * TIP: Understand thoroughly before getting started with coding.
 * */

//---Piece Starts to Fall When Game Starts---//
void fallingPiece(float& timer, float& delay, int& colorNum){
    
    if (timer > delay)
    {
        for (int i = 0;i < 4;i++)
        {
            point_2[i][0] = point_1[i][0];
            point_2[i][1] = point_1[i][1];
            point_1[i][1] += 1;                   //How much units downward
            
        }
        if (!anamoly())
        {
            int n = rand() % 7;
            colorNum = rand() % 6;
            delay = 0.3;
            //--- Un-Comment this Part When You Make BLOCKS array---//
                
                for (int i = 0;i < 4;i++)
                {
                    point_1[i][0] = BLOCKS[n][i] % 2; // x-axis
                    point_1[i][1] = BLOCKS[n][i] / 2; // y-axis
                }
                
        }
        timer = 0;
        
    }
}

/////////////////////////////////////////////
///*** START CODING YOUR FUNTIONS HERE ***///

void Move(int& delta_x)
{
  for (int i = 0; i < 4; i++)
  {
    point_2[i][0] = point_1[i][0];
    point_1[i][0] = point_1[i][0] + delta_x;
  }
  
  /*if (!anamoly)
  {
    for (int i = 0; i < 4; i++)
    {
      point_1[i][0] = point_2[i][0];
    }
  }*/
  
  delta_x = 0;
}

void Rotate(bool& rotate)
{
  if (rotate == true)
  {
    for (int i = 0; i < 4; i++)
    {
      int x = point_1[i][1] - point_1[1][1];
      int y = point_1[i][0] - point_1[1][0];
      point_1[i][0] = point_1[1][0] - x;
      point_1[i][1] = point_1[1][1] + y;
    }
    
    /*if (!anamoly)
    {
      for (int i = 0; i < 4; i++)
      {
        point_1[i][0] = point_2[i][0]; // might be wrong 
      }
    }*/
    rotate = false;
  }
}


///*** YOUR FUNCTIONS END HERE ***///
/////////////////////////////////////
