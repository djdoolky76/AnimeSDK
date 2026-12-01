#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int EntitySkillType_TypeDefinitionIndex = 39176;

	enum class EntitySkillType : ::System::Int32
	{
		RandomSkill = 8,
		Branch = 3,
		NoEnergyPerfectSwitchAid = 18,
		Rush = 1,
		Shield = 10,
		QTE = 6,
		Field = 12,
		BangbooAidSkill = 21,
		Sp = 4,
		MaxCount = 23,
		Resonate = 11,
		AssaultAid = 16,
		Counter = 2,
		Cannon = 9,
		CommonAid = 19,
		Evade = 7,
		ParryAid = 15,
		ChainAttack = 22,
		BeHitAid = 14,
		EvadeAid = 17,
		ExSp = 5,
		ExQTE = 13,
		None = 20,
		Normal = 0,
	};
}
