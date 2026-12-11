#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCHOUSECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E0F330)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcHouseCfgNode_TypeDefinitionIndex = 23041;

	class GetBNpcHouseCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCHOUSECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
