#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int MaterialManager_HD_Attenuation_TypeDefinitionIndex = 59050;

	enum class MaterialManager_HD_Attenuation : ::System::Int32
	{
		Linear = 0,
		Quadratic = 1,
		Count = 2,
	};
}
