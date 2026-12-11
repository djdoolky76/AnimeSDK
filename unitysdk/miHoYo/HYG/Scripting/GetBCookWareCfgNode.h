#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKWARECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCB12010)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookWareCfgNode_TypeDefinitionIndex = 15396;

	class GetBCookWareCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKWARECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
