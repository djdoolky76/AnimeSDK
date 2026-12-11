#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONBPPRICECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6F93E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonBPPriceCfgNode_TypeDefinitionIndex = 8470;

	class GetBThemeSeasonBPPriceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONBPPRICECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
