#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ApplicationUtil_HYGMacroDef_TypeDefinitionIndex = 11578;

	enum class ApplicationUtil_HYGMacroDef : ::System::Int32
	{
		None = 0,
		HYG_GM = 1,
		HYG_DEBUG = 2,
		HYG_LOG = 4,
		HYG_PROFILE = 8,
		HYG_DEBUG_ASSETBUNDLE = 16,
	};
}
