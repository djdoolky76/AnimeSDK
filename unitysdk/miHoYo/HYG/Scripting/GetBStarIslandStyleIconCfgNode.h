#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARISLANDSTYLEICONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB74D540)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarIslandStyleIconCfgNode_TypeDefinitionIndex = 8641;

	class GetBStarIslandStyleIconCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARISLANDSTYLEICONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
