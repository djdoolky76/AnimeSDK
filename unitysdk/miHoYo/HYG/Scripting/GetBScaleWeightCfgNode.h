#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCALEWEIGHTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x85AA3C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBScaleWeightCfgNode_TypeDefinitionIndex = 104;

	class GetBScaleWeightCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCALEWEIGHTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
