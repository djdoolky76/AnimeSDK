#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBREGIONICONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC6340)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRegionIconCfgNode_TypeDefinitionIndex = 5766;

	class GetBRegionIconCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBREGIONICONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
