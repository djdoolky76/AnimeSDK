#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONMYSTERYBOXCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A22E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonMysteryBoxCfgNode_TypeDefinitionIndex = 6137;

	class GetBThemeSeasonMysteryBoxCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONMYSTERYBOXCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
