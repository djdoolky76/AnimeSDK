#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EEventGraphOwnerType_TypeDefinitionIndex = 16834;

	enum class EEventGraphOwnerType : ::System::Int16
	{
		Section = 1,
		Scene = 0,
		SceneUnit = 2,
		Hollow = 3,
	};
}
