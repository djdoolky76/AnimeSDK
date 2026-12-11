#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDYNAMICBEHAVIORMAPPINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8EB70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDynamicBehaviorMappingCfgNode_TypeDefinitionIndex = 20665;

	class GetBDynamicBehaviorMappingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDYNAMICBEHAVIORMAPPINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
