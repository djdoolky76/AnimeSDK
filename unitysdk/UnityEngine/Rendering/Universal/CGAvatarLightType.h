#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CGAvatarLightType_TypeDefinitionIndex = 28280;

	enum class CGAvatarLightType : ::System::UInt32
	{
		Gradient = 0,
		AttenuationOnly = 2,
		NoGradient = 1,
	};
}
