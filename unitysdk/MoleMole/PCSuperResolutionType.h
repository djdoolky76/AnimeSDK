#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int PCSuperResolutionType_TypeDefinitionIndex = 78332;

	enum class PCSuperResolutionType : ::System::Int32
	{
		None = 0,
		XeSS = 3,
		FSR = 2,
		DLSS = 1,
	};
}
