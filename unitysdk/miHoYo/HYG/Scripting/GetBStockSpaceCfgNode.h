#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTOCKSPACECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3FED10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStockSpaceCfgNode_TypeDefinitionIndex = 776;

	class GetBStockSpaceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTOCKSPACECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
