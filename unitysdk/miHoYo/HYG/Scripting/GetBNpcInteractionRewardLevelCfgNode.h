#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCINTERACTIONREWARDLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB650580)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcInteractionRewardLevelCfgNode_TypeDefinitionIndex = 8329;

	class GetBNpcInteractionRewardLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCINTERACTIONREWARDLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
