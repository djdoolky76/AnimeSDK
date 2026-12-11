#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLOTTERYRULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA980980)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLotteryRuleCfgNode_TypeDefinitionIndex = 3709;

	class GetBLotteryRuleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLOTTERYRULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
