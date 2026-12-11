#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMARKETTIMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD207040)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMarketTimeCfgNode_TypeDefinitionIndex = 17622;

	class GetBMarketTimeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMARKETTIMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
