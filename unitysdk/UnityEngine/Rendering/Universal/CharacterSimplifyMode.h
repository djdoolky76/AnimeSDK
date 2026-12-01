#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CharacterSimplifyMode_TypeDefinitionIndex = 27148;

	enum class CharacterSimplifyMode : ::System::Int32
	{
		LightDirectionFromCamera = 2,
		Battle = 1,
		FrontendGame = 0,
		BlackCurtain = 3,
		Count = 4,
	};
}
