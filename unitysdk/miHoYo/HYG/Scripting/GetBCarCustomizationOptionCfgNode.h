#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCARCUSTOMIZATIONOPTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB812D40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCarCustomizationOptionCfgNode_TypeDefinitionIndex = 9030;

	class GetBCarCustomizationOptionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCARCUSTOMIZATIONOPTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
