/*
 * SoftwareTimer.h
 *
 *  Created on: Oct 1, 2025
 *      Author: stan0904
 */

#ifndef SRC_TIMER_H_
#define SRC_TIMER_H_



int timer1_counter = 0;
int timer1_flag = 0;

//ex5 variables
int hour = 15, minute = 8, second = 50;
//ex5 variables

void setTimer1(int duration){
	timer1_counter = duration;
	timer1_flag = 0;
}

void timerRun(){
	if (timer1_counter > 0){
		timer1_counter--;
		if (timer1_counter <= 0){
			timer1_flag = 1;
		}
	}
}

// ex 4
int timer2_counter = 0;
int timer2_flag = 0;

void setTimer2(int duration){
	timer2_counter = duration;
	timer2_flag = 1;
}
void timerRun2(){
	if (timer2_counter > 0){
		timer2_counter--;
		if (timer2_counter <= 0){
			timer2_flag = 1;
		}
	}
}

//EX9
int timer3_counter = 0;
int timer3_flag = 0;

void setTimer3(int duration){
	timer3_counter = duration;
	timer3_flag = 1;
}
void timerRun3(){
	if (timer3_counter > 0){
		timer3_counter--;
		if (timer3_counter <= 0){
			timer3_flag = 1;
		}
	}
}


#endif /* SRC_TIMER_H_ */
