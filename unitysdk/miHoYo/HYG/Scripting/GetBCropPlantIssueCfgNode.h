#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPPLANTISSUECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C7B40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropPlantIssueCfgNode_TypeDefinitionIndex = 12681;

	class GetBCropPlantIssueCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPPLANTISSUECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
