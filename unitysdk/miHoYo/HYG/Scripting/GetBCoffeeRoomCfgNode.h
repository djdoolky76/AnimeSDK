#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOFFEEROOMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF80C40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCoffeeRoomCfgNode_TypeDefinitionIndex = 5649;

	class GetBCoffeeRoomCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOFFEEROOMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
