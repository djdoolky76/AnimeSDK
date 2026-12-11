#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNEWBLUEPRINTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB18C250)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNewBlueprintCfgNode_TypeDefinitionIndex = 6539;

	class GetBNewBlueprintCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNEWBLUEPRINTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
