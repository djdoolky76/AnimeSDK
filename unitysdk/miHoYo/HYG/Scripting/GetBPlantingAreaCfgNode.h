#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLANTINGAREACFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0953E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlantingAreaCfgNode_TypeDefinitionIndex = 6124;

	class GetBPlantingAreaCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLANTINGAREACFGNODE__CTOR_OFFSET))(this);
		}
	};
}
