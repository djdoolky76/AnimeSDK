#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSNOWGAMEPLAYCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCABA920)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSnowGameplayConstantCfgNode_TypeDefinitionIndex = 1639;

	class GetBSnowGameplayConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSNOWGAMEPLAYCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
