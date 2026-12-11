#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SdkAgeGroup_TypeDefinitionIndex = 26560;

	enum class SdkAgeGroup : ::System::Int32
	{
		Unknown = 0,
		Minor = 1,
		Teenager = 2,
		Adult = 3,
	};
}
