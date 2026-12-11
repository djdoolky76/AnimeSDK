#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTOCKTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA32BC50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStockTypeCfgNode_TypeDefinitionIndex = 24596;

	class GetBStockTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTOCKTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
