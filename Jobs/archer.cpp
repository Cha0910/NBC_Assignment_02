#include <iostream>
#include "archer.h"
#include "../Monster.h"

class Monster;

Archer::Archer(string nickname) : Player(nickname) {
	job_name = "궁수";
	level = 1;
	HP = 110;
	MP = 60;
	power = 12;
	defence = 8;
	accuracy = 18;
	speed = 12;
}

void Archer::attack() {
	cout << "활로 멀리서 공격합니다!" << endl;
}

void Archer::attack(Monster* monster) {
	int damage = power - monster->getDefence();
	damage /= 3;
	if (damage < 1) 
	{
		damage = 1;
	}

	int newHP = monster->getHP();

	// - 궁수: 계산된 데미지로 3회 공격
	for (int i = 0; i < 3; i++)
	{
		cout << nickname << "이(가) " << monster->getName() << "에게 활로 " << damage << "의 피해를 입혔습니다!" << endl;
		newHP -= damage;

		if(newHP <= 0)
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
