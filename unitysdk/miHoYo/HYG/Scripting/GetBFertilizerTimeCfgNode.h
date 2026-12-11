#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFERTILIZERTIMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA725DC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFertilizerTimeCfgNode_TypeDefinitionIndex = 25910;

	class GetBFertilizerTimeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFERTILIZERTIMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
