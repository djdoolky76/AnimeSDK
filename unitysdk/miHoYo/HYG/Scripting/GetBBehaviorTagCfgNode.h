#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBEHAVIORTAGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1FC780)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBehaviorTagCfgNode_TypeDefinitionIndex = 6689;

	class GetBBehaviorTagCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBEHAVIORTAGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
