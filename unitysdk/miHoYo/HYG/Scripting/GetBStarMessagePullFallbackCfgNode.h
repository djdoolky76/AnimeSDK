#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARMESSAGEPULLFALLBACKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC77BA90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarMessagePullFallbackCfgNode_TypeDefinitionIndex = 14130;

	class GetBStarMessagePullFallbackCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARMESSAGEPULLFALLBACKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
