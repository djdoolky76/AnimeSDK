#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCALINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBC423D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBScalingCfgNode_TypeDefinitionIndex = 10354;

	class GetBScalingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCALINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
