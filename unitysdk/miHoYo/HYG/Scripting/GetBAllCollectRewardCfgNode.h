#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBALLCOLLECTREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D00A50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAllCollectRewardCfgNode_TypeDefinitionIndex = 20971;

	class GetBAllCollectRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBALLCOLLECTREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
