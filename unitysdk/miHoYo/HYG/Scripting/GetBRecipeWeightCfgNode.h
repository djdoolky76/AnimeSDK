#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRECIPEWEIGHTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB084E80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRecipeWeightCfgNode_TypeDefinitionIndex = 6109;

	class GetBRecipeWeightCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRECIPEWEIGHTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
