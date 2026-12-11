#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSEDISCOUNTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC756A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseDiscountCfgNode_TypeDefinitionIndex = 15821;

	class GetBHouseDiscountCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSEDISCOUNTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
