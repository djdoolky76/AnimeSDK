#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA303040)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonCfgNode_TypeDefinitionIndex = 24552;

	class GetBThemeSeasonCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
