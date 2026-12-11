#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHABITATUICFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD00FC00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHabitatUICfgNode_TypeDefinitionIndex = 1702;

	class GetBHabitatUICfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHABITATUICFGNODE__CTOR_OFFSET))(this);
		}
	};
}
