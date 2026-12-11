#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLOTTERYPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFFA330)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLotteryPoolCfgNode_TypeDefinitionIndex = 1316;

	class GetBLotteryPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLOTTERYPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
