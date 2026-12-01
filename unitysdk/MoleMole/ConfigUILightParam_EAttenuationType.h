#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUILightParam_EAttenuationType_TypeDefinitionIndex = 48717;

	enum class ConfigUILightParam_EAttenuationType : ::System::Int32
	{
		DefaultAttenuation = 0,
		UseSlowAttenuatio = 1,
		ZeroAttenuation = 2,
	};
}
