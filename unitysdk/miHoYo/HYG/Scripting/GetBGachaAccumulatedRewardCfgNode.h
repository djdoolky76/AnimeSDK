#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGACHAACCUMULATEDREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC69D150)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGachaAccumulatedRewardCfgNode_TypeDefinitionIndex = 13743;

	class GetBGachaAccumulatedRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGACHAACCUMULATEDREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
