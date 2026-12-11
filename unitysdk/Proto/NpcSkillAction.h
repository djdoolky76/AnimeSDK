#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSkillAction_TypeDefinitionIndex = 29848;

	enum class NpcSkillAction : ::System::Int32
	{
		None = 0,
		SummonFish = 1,
		GrantItems = 2,
		TeamInitBonusEnergy = 8,
		BatchPickDrops = 11,
		CreateUnit = 12,
		RecoverFlower = 13,
		SpawnUnitWithTransform = 14,
		GrantNpcFavor = 15,
	};
}
