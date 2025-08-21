package com.example.tictactoe;

import androidx.appcompat.app.AppCompatActivity;

import android.os.Bundle;
import android.view.View;
import android.widget.ImageView;

public class welcomescreen extends AppCompatActivity {
    int activeplayer =0;
    int [] gameState={ 2, 2, 2, 2, 2, 2, 2, 2, 2};
    int [] [] winposition = { { 0, 1, 2},{ 3, 4, 5},{ 6, 7, 8},
                              { 0, 3, 6},{ 1, 4, 7},{ 2, 5, 8},
                              {  0, 4, 8},{ 2, 4, 6} };
    public void playertap(View view)
    {
        ImageView img = (ImageView) view;
        int tappedimage = Integer.parseInt(img.getTag().toString());
        if(gameState[tappedimage]==2)
        {
            gameState[tappedimage] = activeplayer;
            img.setTranslationY(-1000f);
            if(activeplayer == 0)
            {
                img.setImageResource(R.drawable.zero);
                activeplayer = 1;
            }
            else
            {
                img.setImageResource(R.drawable.x);
                activeplayer=0;
            }
            img.animate().translationY(1000f).setDuration(300);
        }

    }


    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        setContentView(R.layout.activity_welcomescreen);
    }
}
