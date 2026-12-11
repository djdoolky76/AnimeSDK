#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAINPCJELLYLIMITCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD70B90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAinpcJellyLimitCfgNode_TypeDefinitionIndex = 10674;

	class GetBAinpcJellyLimitCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAINPCJELLYLIMITCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
