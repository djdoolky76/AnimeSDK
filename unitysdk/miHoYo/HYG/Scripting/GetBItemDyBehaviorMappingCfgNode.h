#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBITEMDYBEHAVIORMAPPINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C8C70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBItemDyBehaviorMappingCfgNode_TypeDefinitionIndex = 12192;

	class GetBItemDyBehaviorMappingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBITEMDYBEHAVIORMAPPINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
