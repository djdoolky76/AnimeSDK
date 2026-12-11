#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBKITECLOCKSPEEDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3C0BE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBKiteClockSpeedCfgNode_TypeDefinitionIndex = 7398;

	class GetBKiteClockSpeedCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBKITECLOCKSPEEDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
