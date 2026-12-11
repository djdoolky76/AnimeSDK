#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EcologyActionType_TypeDefinitionIndex = 40186;

	enum class EcologyActionType : ::System::Int32
	{
		EcologyActionNone = 0,
		EcologyActionSpawn = 1,
		EcologyActionPropagation = 2,
		EcologyActionGrass = 3,
		EcologyActionKeepOldEntity = 4,
	};
}
