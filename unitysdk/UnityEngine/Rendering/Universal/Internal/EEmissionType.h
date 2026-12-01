#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int EEmissionType_TypeDefinitionIndex = 27489;

	enum class EEmissionType : ::System::Int32
	{
		_ScreenColor = 1,
		_EmissionColor = 0,
		_PostLightOverrideColor = 3,
		_ScreenBaseColor = 2,
	};
}
