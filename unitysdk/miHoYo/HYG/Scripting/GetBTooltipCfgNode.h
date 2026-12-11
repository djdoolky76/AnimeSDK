#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTOOLTIPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA06BC50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTooltipCfgNode_TypeDefinitionIndex = 2478;

	class GetBTooltipCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTOOLTIPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
