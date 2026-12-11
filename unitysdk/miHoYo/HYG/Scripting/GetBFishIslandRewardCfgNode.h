#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFISHISLANDREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAAA3650)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFishIslandRewardCfgNode_TypeDefinitionIndex = 4003;

	class GetBFishIslandRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFISHISLANDREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
