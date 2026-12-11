#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBLUEPRINTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFB3270)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBlueprintCfgNode_TypeDefinitionIndex = 5730;

	class GetBBlueprintCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBLUEPRINTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
