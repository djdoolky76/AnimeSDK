#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONSTORYPARTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA5BB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonStoryPartCfgNode_TypeDefinitionIndex = 10168;

	class GetBThemeSeasonStoryPartCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONSTORYPARTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
