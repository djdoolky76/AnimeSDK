#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXSEASONNUMREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8875C80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexSeasonNumRewardCfgNode_TypeDefinitionIndex = 19454;

	class GetBCodexSeasonNumRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXSEASONNUMREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
