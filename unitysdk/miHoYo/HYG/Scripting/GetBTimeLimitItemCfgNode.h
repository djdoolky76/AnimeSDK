#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTIMELIMITITEMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x98A7B90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTimeLimitItemCfgNode_TypeDefinitionIndex = 22006;

	class GetBTimeLimitItemCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTIMELIMITITEMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
