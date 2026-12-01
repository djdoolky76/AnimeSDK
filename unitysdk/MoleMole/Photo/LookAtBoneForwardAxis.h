#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Photo
{
	inline static constexpr unsigned int LookAtBoneForwardAxis_TypeDefinitionIndex = 61236;

	enum class LookAtBoneForwardAxis : ::System::Int32
	{
		Up = 2,
		Backward = 1,
		Down = 3,
		Forward = 0,
		Left = 4,
		Right = 5,
	};
}
