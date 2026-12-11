#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCGROWTHLEVELREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC77FCA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcGrowthLevelRewardCfgNode_TypeDefinitionIndex = 14145;

	class GetBNpcGrowthLevelRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCGROWTHLEVELREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
