#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOLORGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA00590)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBColorGroupCfgNode_TypeDefinitionIndex = 1169;

	class GetBColorGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOLORGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
