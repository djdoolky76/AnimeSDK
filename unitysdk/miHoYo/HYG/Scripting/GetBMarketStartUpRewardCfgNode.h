#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMARKETSTARTUPREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AE4A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMarketStartUpRewardCfgNode_TypeDefinitionIndex = 25656;

	class GetBMarketStartUpRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMARKETSTARTUPREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
