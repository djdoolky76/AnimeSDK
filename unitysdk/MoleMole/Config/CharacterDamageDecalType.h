#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int CharacterDamageDecalType_TypeDefinitionIndex = 43392;

	enum class CharacterDamageDecalType : ::System::Int32
	{
		SingleBulletHole = 2,
		ShotgunPelletHole = 3,
		BluntWeapon = 1,
		Unknown = -1,
		SharpWeapon = 0,
	};
}
