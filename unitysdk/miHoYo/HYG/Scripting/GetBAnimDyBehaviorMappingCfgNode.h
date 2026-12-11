#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBANIMDYBEHAVIORMAPPINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC82D170)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAnimDyBehaviorMappingCfgNode_TypeDefinitionIndex = 14474;

	class GetBAnimDyBehaviorMappingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBANIMDYBEHAVIORMAPPINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
