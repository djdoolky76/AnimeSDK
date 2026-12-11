#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWEEDINGCOUNTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBDAF160)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWeedingCountCfgNode_TypeDefinitionIndex = 10811;

	class GetBWeedingCountCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWEEDINGCOUNTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
