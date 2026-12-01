#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorGroundHitType_TypeDefinitionIndex = 74362;

	enum class AnimatorGroundHitType : ::System::Int32
	{
		Heavy = 2,
		Stay = 0,
		Light = 1,
		Knock = 3,
	};
}
