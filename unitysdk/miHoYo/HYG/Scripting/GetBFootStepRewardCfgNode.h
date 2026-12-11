#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC621180)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFootStepRewardCfgNode_TypeDefinitionIndex = 13515;

	class GetBFootStepRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
