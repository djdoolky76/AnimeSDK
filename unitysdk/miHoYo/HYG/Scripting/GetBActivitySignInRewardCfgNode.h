#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYSIGNINREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD181EA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivitySignInRewardCfgNode_TypeDefinitionIndex = 17504;

	class GetBActivitySignInRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYSIGNINREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
