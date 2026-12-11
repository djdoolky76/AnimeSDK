#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPPLANTLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2AA8B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropPlantLevelCfgNode_TypeDefinitionIndex = 24424;

	class GetBCropPlantLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPPLANTLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
