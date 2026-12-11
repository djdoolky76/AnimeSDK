#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBLUEPRINTSCORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA749CF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBlueprintScoreCfgNode_TypeDefinitionIndex = 2859;

	class GetBBlueprintScoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBLUEPRINTSCORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
