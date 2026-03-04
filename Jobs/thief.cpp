#include <iostream>
#include "thief.h"
#include "../Monster.h"

class Monster;

Thief::Thief(string nickname) : Player(nickname) {
	job_name = "도적";
	level = 1;
	HP = 120;
	MP = 50;
	power = 15;
	defence = 10;
	accuracy = 20;
	speed = 15;
}

void Thief::attack() {
	cout << "단검으로 빠르게 공격합니다!" << endl;
}

void Thief::attack(Monster* monster) {
	int damage = power - monster->getDefence();
	damage /= 5;
	if (damage < 1) 
	{
		damage = 1;
	}

	// - 도적: 계산된 데미지로 5회 공격
	int newHP = monster->getHP();
	for (int i = 0; i < 5; i++)
	{
		cout << nickname << "이(가) " << monster->getName() << "에게 단검으로 " << damage << "의 피해를 입혔습니다!" << endl;
		newHP -= damage;

		if (newHP <= 0)
		{
			break;
		}
	}
	monster->setHP(newHP);

	if (newHP > 0) 
	{
		cout << monster->getName() << "의 남은 HP: " << newHP << endl;
	}
	else 
	{
		cout << monster->getName() << "이(가) 쓰러졌습니다!" << endl << nickname << "의 승리!" << endl;
	}
}