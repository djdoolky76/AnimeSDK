#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBLUEPRINTSHOWCASECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9898430)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBlueprintShowcaseCfgNode_TypeDefinitionIndex = 21965;

	class GetBBlueprintShowcaseCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBLUEPRINTSHOWCASECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
