#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONTIMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB247120)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonTimeCfgNode_TypeDefinitionIndex = 6788;

	class GetBThemeSeasonTimeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONTIMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
