#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int BulletDamageDecalType_TypeDefinitionIndex = 70525;

	enum class BulletDamageDecalType : ::System::Int32
	{
		Unknown = 0,
		SingleBulletHole = 3,
		ShotgunPelletHole = 4,
	};
}
