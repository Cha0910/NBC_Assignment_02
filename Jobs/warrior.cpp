#include <iostream>
#include "warrior.h"
#include "../Monster.h"

using namespace std;

class Monster;
Warrior::Warrior(string nickname) : Player(nickname) {
	job_name = "전사";
	level = 1;
	HP = 150;
	MP = 30;
	power = 20;
	defence = 15;
	accuracy = 10;
	speed = 5;
}

void Warrior::attack() {
	cout << "검을 휘두릅니다!" << endl;
}

void Warrior::attack(Monster* monster) {
	// 플레이어의 공격력-몬스터의 방어력을 계산하여 데미지로 정의합니다.
	// 계산된 데미지가 0 이하일 경우, 데미지를 1로 정의합니다.
	int damage = power - monster->getDefence();
	if(damage < 1)
	{
		damage = 1;
	}

	// - 전사, 마법사: 계산된 데미지로 1회 공격
	cout << nickname << "이(가) " << monster->getName() << "에게 검으로 " << damage << "의 피해를 입혔다!" << endl;
		
	// 몬스터의 setHP를 호출하여 몬스터의 HP-데미지를 계산한 값을 매개변수로 전달합니다.
	int newHP = monster->getHP() - damage;
	monster->setHP(newHP);

	// 몬스터가 생존했을 경우 몬스터의 남은 HP 출력
	// 몬스터가 생존하지 못했을 경우 플레이어의 승리 문구 출력
	if (newHP > 0)
	{
		cout << monster->getName() << "의 남은 HP: " << newHP << endl;
	}
	else
	{
		cout << monster->getName() << "이(가) 쓰러졌습니다!" << endl << nickname << "의 승리!" << endl;
	}
}