#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBLUEPRINTRANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF15E00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBlueprintRangeCfgNode_TypeDefinitionIndex = 723;

	class GetBBlueprintRangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBLUEPRINTRANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
