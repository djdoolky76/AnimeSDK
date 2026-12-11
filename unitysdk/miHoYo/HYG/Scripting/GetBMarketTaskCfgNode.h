#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMARKETTASKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C48DA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMarketTaskCfgNode_TypeDefinitionIndex = 22556;

	class GetBMarketTaskCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMARKETTASKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
