#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENVLIGHTTIMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE8F30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEnvLightTimeCfgNode_TypeDefinitionIndex = 23619;

	class GetBEnvLightTimeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENVLIGHTTIMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
