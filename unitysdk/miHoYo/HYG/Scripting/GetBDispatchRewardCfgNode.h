#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDISPATCHREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5427F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDispatchRewardCfgNode_TypeDefinitionIndex = 7847;

	class GetBDispatchRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDISPATCHREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
