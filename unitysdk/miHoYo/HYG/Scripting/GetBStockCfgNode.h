#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTOCKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC916DD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStockCfgNode_TypeDefinitionIndex = 14868;

	class GetBStockCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTOCKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
