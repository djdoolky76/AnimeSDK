#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSEAREACFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5108B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseAreaCfgNode_TypeDefinitionIndex = 1371;

	class GetBHouseAreaCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSEAREACFGNODE__CTOR_OFFSET))(this);
		}
	};
}
