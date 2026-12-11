#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONCONSTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB632A50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonConstCfgNode_TypeDefinitionIndex = 8279;

	class GetBThemeSeasonConstCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONCONSTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
