#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHABITATCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F1EB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHabitatCfgNode_TypeDefinitionIndex = 11926;

	class GetBHabitatCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHABITATCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
