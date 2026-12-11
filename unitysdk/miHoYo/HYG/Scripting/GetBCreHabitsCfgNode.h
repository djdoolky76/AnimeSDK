#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCREHABITSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD3F360)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCreHabitsCfgNode_TypeDefinitionIndex = 5020;

	class GetBCreHabitsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCREHABITSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
