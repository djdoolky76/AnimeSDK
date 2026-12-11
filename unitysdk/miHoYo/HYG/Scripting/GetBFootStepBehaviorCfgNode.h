#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPBEHAVIORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F46B40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFootStepBehaviorCfgNode_TypeDefinitionIndex = 23465;

	class GetBFootStepBehaviorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPBEHAVIORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
