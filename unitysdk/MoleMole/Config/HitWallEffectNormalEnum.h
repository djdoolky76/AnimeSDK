#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int HitWallEffectNormalEnum_TypeDefinitionIndex = 86211;

	enum class HitWallEffectNormalEnum : ::System::Int32
	{
		ReverseHitNormal = 0,
		BulletOrRayForward = 1,
	};
}
