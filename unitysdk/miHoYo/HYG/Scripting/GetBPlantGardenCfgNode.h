#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLANTGARDENCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB869B20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlantGardenCfgNode_TypeDefinitionIndex = 9149;

	class GetBPlantGardenCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLANTGARDENCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
