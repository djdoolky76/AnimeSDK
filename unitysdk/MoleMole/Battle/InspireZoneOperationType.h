#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int InspireZoneOperationType_TypeDefinitionIndex = 50679;

	enum class InspireZoneOperationType : ::System::Int32
	{
		ElementAbnormalElite = 17,
		CatalysisBoss = 24,
		EvadeAid = 13,
		ElementAbnormal = 10,
		DisorderElite = 20,
		QTE_3 = 6,
		CommonAid = 14,
		QTE_1 = 4,
		Disorder = 15,
		ElementAbnormalBoss = 18,
		ParryAid = 12,
		DisorderNormal = 19,
		ElementAbnormalNormal = 16,
		CatalysisElite = 23,
		Exhausted = 9,
		QTE_2 = 5,
		None = 0,
		DodgeDummySuccess = 2,
		CounterHitOther = 1,
		DisorderBoss = 21,
		StunDestroy = 8,
		BeHitAid = 3,
		CatalysisNormal = 22,
		PartDestroy = 11,
	};
}
