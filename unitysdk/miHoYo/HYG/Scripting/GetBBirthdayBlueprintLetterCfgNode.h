#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYBLUEPRINTLETTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F58B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBirthdayBlueprintLetterCfgNode_TypeDefinitionIndex = 8167;

	class GetBBirthdayBlueprintLetterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYBLUEPRINTLETTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
