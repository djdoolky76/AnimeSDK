#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOFFEERPACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C3B60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCoffeeRpActionCfgNode_TypeDefinitionIndex = 18752;

	class GetBCoffeeRpActionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOFFEERPACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
