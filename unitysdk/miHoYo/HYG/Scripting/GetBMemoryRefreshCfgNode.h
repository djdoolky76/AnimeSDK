#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMEMORYREFRESHCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2074A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMemoryRefreshCfgNode_TypeDefinitionIndex = 17625;

	class GetBMemoryRefreshCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMEMORYREFRESHCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
