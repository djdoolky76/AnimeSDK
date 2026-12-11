#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXCREATURETAGNUMREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC629FD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexCreatureTagNumRewardCfgNode_TypeDefinitionIndex = 13540;

	class GetBCodexCreatureTagNumRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXCREATURETAGNUMREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
