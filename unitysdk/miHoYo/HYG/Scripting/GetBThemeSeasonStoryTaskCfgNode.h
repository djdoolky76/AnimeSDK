#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONSTORYTASKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9886A90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemeSeasonStoryTaskCfgNode_TypeDefinitionIndex = 21934;

	class GetBThemeSeasonStoryTaskCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMESEASONSTORYTASKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
