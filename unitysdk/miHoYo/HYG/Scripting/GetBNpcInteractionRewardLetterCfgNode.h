#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCINTERACTIONREWARDLETTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E574E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcInteractionRewardLetterCfgNode_TypeDefinitionIndex = 23186;

	class GetBNpcInteractionRewardLetterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCINTERACTIONREWARDLETTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
